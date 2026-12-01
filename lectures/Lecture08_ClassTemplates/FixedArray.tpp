template <typename T, std::size_t N>
FixedArray<T, N>::FixedArray(): data_{} {}

template <typename T, std::size_t N>
std::size_t FixedArray<T, N>::size() const{
	return N;
}
template <typename T, std::size_t N>
T& FixedArray<T, N>::at(std::size_t index) {
	if (index >= size()) throw std::out_of_range("Out of range!!!");
    return data_[index];
}

template <typename T, std::size_t N>
const T& FixedArray<T, N>::at(std::size_t index) const {
	if (index >= size()) throw std::out_of_range("Out of range!!!");
	return data_[index];
}

template <typename T, std::size_t N>
T* FixedArray<T, N>::begin() {
	return data_;
}

template <typename T, std::size_t N>
T* FixedArray<T, N>::end() {
	return data_+N;
}

template <typename T, std::size_t N>
const T* FixedArray<T, N>::begin() const{
	return data_;
}

template <typename T, std::size_t N>
const T* FixedArray<T, N>::end() const{
	return data_+N;
}



template <typename T, std::size_t N>
void FixedArray<T, N>::fill(const T& value) {
	auto it = begin();
	while (it != end()) {
		*it = value;
		++it;
	}
}