#pragma once
#include <iostream>
#include <span>
#include <ranges>

template <typename T>
void printArray(const std::span<T> &a){
    for (std::size_t i = 0; i < a.size(); ++i) {
        std::cout << a[i] << ", ";
    }
}