#include "Fixed.hpp"
#include <cmath>

Fixed::Fixed() : _fixedPointValue(0) {
    // std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int value) {
    // std::cout << "Int constructor called" << std::endl;
    this->_fixedPointValue = value << this->_fractionalBits;
}

Fixed::Fixed(const float value) {
    // std::cout << "Float constructor called" << std::endl;
    this->_fixedPointValue = roundf(value * (1 << this->_fractionalBits));
}

Fixed::Fixed(const Fixed &other) {
    // std::cout << "Copy constructor called" << std::endl;
    this->_fixedPointValue = other.getRawBits();
}

Fixed &Fixed::operator=(const Fixed &other) {
    // std::cout << "Copy assignment operator called" << std::endl;
    this->_fixedPointValue = other.getRawBits();
    return (*this);
}

Fixed::~Fixed() {
    // std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits() const {
    // std::cout << "getRawBits member function called" << std::endl;
    return (this->_fixedPointValue);
}

void Fixed::setRawBits(int raw) {
    // std::cout << "setRawBits member function called" << std::endl;
    this->_fixedPointValue = raw;
}

int Fixed::toInt(void) const {
    return (this->_fixedPointValue >> this->_fractionalBits);
}

float Fixed::toFloat(void) const {
    return ((float)this->_fixedPointValue / (1 << this->_fractionalBits));
}

std::ostream &operator<<(std::ostream &outStream, Fixed const &obj) {
    outStream << obj.toFloat();
    return (outStream);
}

bool Fixed::operator<(const Fixed &other) const {
    return (this->getRawBits() < other.getRawBits());
}

bool Fixed::operator>(const Fixed &other) const {
    return (this->getRawBits() > other.getRawBits());
}

bool Fixed::operator<=(const Fixed &other) const {
    return (this->getRawBits() <= other.getRawBits());
}

bool Fixed::operator>=(const Fixed &other) const {
    return (this->getRawBits() >= other.getRawBits());
}

bool Fixed::operator==(const Fixed &other) const {
    return (this->getRawBits() == other.getRawBits());
}

bool Fixed::operator!=(const Fixed &other) const {
    return (this->getRawBits() != other.getRawBits());
}

Fixed Fixed::operator+(const Fixed &other) const {
    Fixed add;
    add.setRawBits(this->getRawBits() + other.getRawBits());
    return (add);
}

Fixed Fixed::operator-(const Fixed &other) const {
    Fixed subst;
    subst.setRawBits(this->getRawBits() - other.getRawBits());
    return (subst);
}

Fixed Fixed::operator*(const Fixed &other) const {
    Fixed mult;
    long long res;
    res = (long long)this->getRawBits() * other.getRawBits();
    res = res >> this->_fractionalBits;
    mult.setRawBits((int)res);
    return (mult);
}

Fixed Fixed::operator/(const Fixed &other) const {
    Fixed div;
    long long res;
    res = (long long)this->getRawBits() << this->_fractionalBits;
    res = res / other.getRawBits();
    div.setRawBits((int)res);
    return (div);
}

Fixed Fixed::operator++(int) {
    Fixed inc(*this);
    this->setRawBits(this->getRawBits() + 1);
    return (inc);
}

Fixed Fixed::operator--(int) {
    Fixed dec(*this);
    this->setRawBits(this->getRawBits() - 1);
    return (dec);
}

Fixed &Fixed::operator++() {
    this->setRawBits(this->getRawBits() + 1);
    return (*this);
}

Fixed &Fixed::operator--() {
    this->setRawBits(this->getRawBits() - 1);
    return (*this);
}

const Fixed &Fixed::min(const Fixed &numA, const Fixed &numB) {
    if (numA < numB)
        return (numA);
    return (numB);
}

const Fixed &Fixed::max(const Fixed &numA, const Fixed &numB) {
    if (numA > numB)
        return (numA);
    return (numB);
}

Fixed &Fixed::min(Fixed &numA, Fixed &numB) {
    if (numA < numB)
        return (numA);
    return (numB);
}

Fixed &Fixed::max(Fixed &numA, Fixed &numB) {
    if (numA > numB)
        return (numA);
    return (numB);
}
