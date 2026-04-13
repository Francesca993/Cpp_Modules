/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: francesca <francesca@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 14:00:01 by francesca         #+#    #+#             */
/*   Updated: 2026/03/05 14:36:12 by francesca        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_TPP
#define ARRAY_TPP


template<typename T>
Array<T>::Array(): _size(0), _data(NULL){
 std::cout << "Costruct without parameters called." << std::endl;
}

template<typename T>
Array<T>::Array(unsigned int n) : _size(n), _data(new T[n]){
    std::cout << "Costruct with parameters called." << std::endl;
}

template<typename T>
Array<T>::Array(const Array &other) : _size(other._size){
   _data = new T[_size];
   for (unsigned int i = 0; i < _size; i++){
    _data[i] = other._data[i];
   }
}

template<typename T>
Array<T>& Array<T>::operator=(const Array &other){
    if (this != &other) // confrontando gli indirizzi degli oggetti, per evitare il self-assignment.
    {
        delete[] _data;
        _size = other._size;
        _data = new T[_size];
        for (unsigned int i = 0; i < _size; i++){
            _data[i] = other._data[i];
        }
    }
    return (*this);
}

template<typename T>
Array<T>::~Array(){
   delete[] _data; 
}

template<typename T>
T& Array<T>::operator[](unsigned int index){
    if (index >= _size)
        throw std::out_of_range ("Index out of range");
    return(_data[index]);
}

template<typename T>
const T& Array<T>::operator[](unsigned int index) const {
    if (index >= _size)
        throw std::out_of_range ("Index out of range");
    return(_data[index]);
}

template<typename T>
unsigned int Array<T>::size(){
    return (this->_size);
}

#endif

/*
template<typename T>
class Array {
    
    private:
    T *_data;
    unsigned int _size;
    
    public:
    Array();
    Array(unsigned int n); // Creates an array of n element initialized by default
    
    Array(const Array &other);
    Array&operator=(const Array &other);
    ~Array();

    T& operator[](unsigned unsigned int index);
    const T& operator[](unsigned unsigned int index) const;
    
    unsigned int size();
};
*/