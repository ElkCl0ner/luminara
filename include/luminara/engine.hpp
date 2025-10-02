#pragma once

#include <thread>
#include <vector>

#include <luminara/window.hpp>

namespace lumi
{
    struct EngineConfig
    {};

    class Engine
    {
        private:
            bool running = false;
            // std::thread t_audio;
            // std::thread t_network;
            // std::thread t_assetLoader;
            // std::thread t_jobQueue;

            std::vector<Window> windows;
        
        public:
            static Engine* instance;

            Engine();
            ~Engine();
            void start();
            void stop();
            void addWindow(const WindowSpec& spec);
    };
} // namespace lumi
