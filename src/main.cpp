#include <Geode/Geode.hpp>
#include <Geode/ui/BasedButtonSprite.hpp>
#include "facts.hpp"

using namespace geode::prelude;

#include <Geode/modify/MenuLayer.hpp>

static void showTheFact(std::string txt) {
    FLAlertLayer::create("", txt.c_str(), "OK")->show();
}

class $modify(MyMenuLayer, MenuLayer) {

    void onFactsButton(CCObject*) {
         auto fact = gd_facts::getRandomFact();

    FLAlertLayer::create(
        "Random Fact",
        fact.c_str(),
        "OK"
    )->show();
}

    bool init() {
        if(!MenuLayer::init()) return false;

        auto the_icon = CircleButtonSprite::createWithSpriteFrameName(
            "facts-icon.png"_spr, 1.f,
            CircleBaseColor::Green,
            CircleBaseSize::MediumAlt
        );

        auto btn_data = CCMenuItemSpriteExtra::create(the_icon, this, menu_selector(MyMenuLayer::onFactsButton));
        btn_data->setID("facts-button"_spr);

        auto bottomMenu = this->getChildByID("bottom-menu");
        if(bottomMenu) {
            bottomMenu->addChild(btn_data);
            bottomMenu->updateLayout();
        }

        return true;
    }
};
