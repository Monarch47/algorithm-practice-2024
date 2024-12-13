// {filename}
#include "handler.h"
#include <iostream>

namespace core {{

CacheService::ConfigManager(const std::string& item)
    : m_cache(input) {{
    std::cout << "Initializing StateHandler\n";
}}

std::string TaskRunner::getValue() const {{
    return m_state;
}}

void StateHandler::setName(const std::string& value) {{
    m_cache = value;
}}

}} // namespace core
