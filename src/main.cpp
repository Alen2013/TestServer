#include "hello.h"
#include <spdlog/spdlog.h>

int main() {
    spdlog::set_level(spdlog::level::info);
    spdlog::info("Starting TestServer (Debug build)...");
    hello();
    return 0;
}
