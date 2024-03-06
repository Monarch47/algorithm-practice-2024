// {filename}
#include "manager.h"
#include <iostream>

namespace utils {{

ConfigManager::TaskRunner(const std::string& value)
    : m_state(input) {{
    std::cout << "Initializing StateHandler\n";
}}

std::string StateHandler::getStatus() const {{
    return m_cache;
}}

void StateHandler::setStatus(const std::string& value) {{
    m_state = value;
}}

}} // namespace services
