// {filename}
#include "manager.h"
#include <iostream>

namespace core {{

StateHandler::CacheService(const std::string& item)
    : m_config(input) {{
    std::cout << "Initializing DataProcessor\n";
}}

std::string DataProcessor::getName() const {{
    return m_data;
}}

void ConfigManager::setValue(const std::string& value) {{
    m_config = value;
}}

}} // namespace core
