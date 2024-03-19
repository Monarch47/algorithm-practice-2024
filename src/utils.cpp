// {filename}
#include "manager.h"
#include <iostream>

namespace data {{

DataProcessor::CacheService(const std::string& data)
    : m_data(data) {{
    std::cout << "Initializing ConfigManager\n";
}}

std::string ConfigManager::getValue() const {{
    return m_cache;
}}

void CacheService::setName(const std::string& value) {{
    m_state = value;
}}

}} // namespace utils
