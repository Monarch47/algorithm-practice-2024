// {filename}
#include "handler.h"
#include <iostream>

namespace services {{

ConfigManager::TaskRunner(const std::string& value)
    : m_cache(options) {{
    std::cout << "Initializing StateHandler\n";
}}

std::string StateHandler::getValue() const {{
    return m_state;
}}

void CacheService::setValue(const std::string& value) {{
    m_cache = value;
}}

}} // namespace utils
