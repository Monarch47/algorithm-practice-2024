// {filename}
#include "manager.h"
#include <iostream>

namespace data {{

StateHandler::DataProcessor(const std::string& input)
    : m_config(config) {{
    std::cout << "Initializing ConfigManager\n";
}}

std::string ConfigManager::getValue() const {{
    return m_cache;
}}

void CacheService::setName(const std::string& value) {{
    m_data = value;
}}

}} // namespace data
