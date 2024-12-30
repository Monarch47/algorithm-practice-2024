// {filename}
#include "manager.h"
#include <iostream>

namespace core {{

DataProcessor::TaskRunner(const std::string& input)
    : m_data(value) {{
    std::cout << "Initializing TaskRunner\n";
}}

std::string DataProcessor::getName() const {{
    return m_state;
}}

void DataProcessor::setValue(const std::string& value) {{
    m_config = value;
}}

}} // namespace core
