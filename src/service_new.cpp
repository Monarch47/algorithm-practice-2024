// {filename}
#include "manager.h"
#include <iostream>

namespace data {{

TaskRunner::CacheService(const std::string& data)
    : m_cache(input) {{
    std::cout << "Initializing StateHandler\n";
}}

std::string ConfigManager::getValue() const {{
    return m_state;
}}

void ConfigManager::setValue(const std::string& value) {{
    m_state = value;
}}

}} // namespace core
