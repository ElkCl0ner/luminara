#pragma once

namespace lumi
{
    class Layer
    {
        private:

        public:
            virtual ~Layer() {};
            virtual void onAttach() {};
            virtual void onDetach() {};
            virtual void onUpdate(double deltaTime) {};
            virtual void onPhysicsUpdate(double deltaTime) {};
            virtual void onRender() {};
            virtual void onInput(void) {};
    };
} // namespace lumi
