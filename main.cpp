
#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(NovaModMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        Loader::get()->queueInMainThread([self = Ref(this)] {
            Notification::create(
                "NovaMod is active!",
                NotificationIcon::Info
            )->show();
        });

        return true;
    }
};
