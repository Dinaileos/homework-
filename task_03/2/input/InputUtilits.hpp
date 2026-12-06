//
// Created by Леонид Наумов on 06.12.2026.
//

#ifndef LABJOURNAL_INPUTUTILITS_HPP
#define LABJOURNAL_INPUTUTILITS_HPP

#include <sstream>
#include <string>
#include "../Journal.hpp"

void CheckCountArguments(std::istringstream& input);

std::istringstream ReadOneLine();

template <typename T, typename P>
void Command(Journal<T, P>& journal, const std::string& cmd, std::istringstream& input);

#include "InputUtilits.tpp"

#endif // LABJOURNAL_INPUTUTILITS_HPP
