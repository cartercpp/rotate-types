#pragma once

#include <cstddef>

template <typename... Ts>
struct type_sequence
{
};

template <std::size_t Count, typename FirstType, typename... OtherTypes>
struct rotate_left_impl
{
	using type = typename rotate_left_impl<Count - 1, OtherTypes..., FirstType>::type;
};

template <typename FirstType, typename... OtherTypes>
struct rotate_left_impl<0, FirstType, OtherTypes...>
{
	using type = type_sequence<FirstType, OtherTypes...>;
};

template <std::size_t Count, typename... Types>
using rotate_left = typename rotate_left_impl<Count, Types...>::type;

template <std::size_t Count, typename... Types>
using rotate_right = rotate_left<sizeof...(Types) - (Count % sizeof...(Types)), Types...>;
