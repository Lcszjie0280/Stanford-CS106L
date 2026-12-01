#include "spellcheck.h"

#include <algorithm>
#include <iostream>
#include <numeric>
#include <ranges>
#include <set>
#include <vector>

template <typename Iterator, typename UnaryPred>
std::vector<Iterator> find_all(Iterator begin, Iterator end, UnaryPred pred);

Corpus tokenize(std::string& source) {
	auto kongbai = find_all(source.begin(), source.end(), [](unsigned char c) {return std::isspace(c) != 0; });
	Corpus corpus;
	std::transform(kongbai.begin(), kongbai.end() - 1, kongbai.begin() + 1, 
		std::inserter(corpus, corpus.end()), [&source](auto it1, auto it2) {return Token{ source, it1, it2 }; });
	std::erase_if(corpus, [](const Token & s) {return s.content.empty(); });
	return corpus;
}

std::set<Misspelling> spellcheck(const Corpus& source, const Dictionary& dictionary) {
	auto no_in = source |
		std::ranges::views::filter([&dictionary](const auto& token) {return !dictionary.contains(token.content); }) |
		std::ranges::views::transform([&dictionary](const auto& token) {auto words = dictionary | std::ranges::views::filter([&token](const auto& word) {return levenshtein(word, token.content) == 1; });
	std::set<std::string> suggestions(words.begin(), words.end());
	return Misspelling{ token, suggestions };
			})| std::ranges::views::filter([](auto const& nos) {return !nos.suggestions.empty(); });
	std::set<Misspelling>no_ (no_in.begin(), no_in.end());
  return no_;
};

/* Helper methods */

#include "utils.cpp"