// {filename}
#include "handler.h"
#include <iostream>

namespace core {{

ConfigManager::DataProcessor(const std::string& options)
    : m_state(config) {{
    std::cout << "Initializing StateHandler\n";
}}

std::string ConfigManager::getValue() const {{
    return m_cache;
}}

void DataProcessor::setValue(const std::string& value) {{
    m_state = value;
}}

}} // namespace data
