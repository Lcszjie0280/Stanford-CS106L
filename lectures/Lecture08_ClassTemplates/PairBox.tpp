template <typename T>
PairBox<T>::PairBox(const T& first, const T& second) :first_(first), second_(second) {}

template <typename T>
const T& PairBox<T>::first()const {
	return first_;
}

template <typename T>
const T& PairBox<T>::second()const {
	return second_;
}

template <typename T>
void PairBox<T>::setFirst(const T& value){
	first_ = value;
}

template <typename T>
void PairBox<T>::setSecond(const T& value) {
	second_ = value;
}

template <typename T>
const T& PairBox<T>::at(std::size_t index) const {
	if (index != 0 && index != 1)
		throw std::out_of_range("Out of range");
	if (!index) return first_;
	return second_;
}

template <typename T>
T& PairBox<T>::at(std::size_t index){
	if (index != 0 && index != 1)
		throw std::out_of_range("Out of range");
	if (!index) return first_;
	return second_;
}