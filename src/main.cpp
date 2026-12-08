#include <Geode/Geode.hpp>
#include <Geode/loader/SettingV3.hpp>
#include <Geode/modify/PlayLayer.hpp>

using namespace geode::prelude;

class $modify(KeyboardPlayLayer, PlayLayer) {
    bool init(GJGameLevel* level, bool dontCreateObjects) {
        if (!PlayLayer::init(level, dontCreateObjects))
            return false;

        this->addEventListener(
            KeybindSettingPressedEventV3(Mod::get(), "salto-teclado"),
            [this](Keybind const&, bool down, bool repeat, double timestamp) {
                if (!repeat) {
                    this->queueButton(1, down, false, timestamp);
                }

                return ListenerResult::Stop;
            }
        );

        return true;
    }
};
