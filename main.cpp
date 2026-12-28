
#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(NovaModMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        static bool shown = false;

        if (!shown) {
            shown = true;
            Notification::create(
                "NovaMod is active!",
                NotificationIcon::Info
            )->show();
        }

        return true;
    }
};
