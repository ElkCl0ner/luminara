#pragma once

#include <luminara/layers/layer.hpp>

namespace lumi
{
    class Layer3D : public Layer
    {
        private:
            // SceneGraph* sceneGraph;
        
        public:
            virtual void onAttach() {};
            virtual void onDetach() {};
            virtual void onUpdate(double deltaTime) {};
            virtual void onPhysicsUpdate(double deltaTime) {};
            virtual void onRender() {};
    };
} // namespace lumi
