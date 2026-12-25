#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>

using namespace geode::prelude;

// TCI v0.4.0: HUD lateral configurable.
// Esta versión todavía no registra clics ni reproduce macros.
class $modify(TCIPlayLayer, PlayLayer) {
    bool init(GJGameLevel* level, bool dontCreateObjects) {
        if (!PlayLayer::init(level, dontCreateObjects)) {
            return false;
        }

        auto mod = Mod::get();
        if (!mod->getSettingValue<bool>("indicator-enabled")) {
            return true;
        }

        auto winSize = CCDirector::sharedDirector()->getWinSize();

        float scale = mod->getSettingValue<float>("indicator-size");
        float opacity = mod->getSettingValue<float>("indicator-opacity");
        float offsetX = mod->getSettingValue<float>("indicator-x");
        float offsetY = mod->getSettingValue<float>("indicator-y");

        auto panel = CCLayerColor::create({ 164, 112, 235, 255 });
        panel->setContentSize({ 54.f, winSize.height * 0.42f });
        panel->setAnchorPoint({ 0.f, 0.5f });
        panel->setPosition({ 12.f + offsetX, winSize.height * 0.50f + offsetY });
        panel->setScale(scale);
        panel->setOpacity(static_cast<GLubyte>(255.f * opacity));
        panel->setID("tci-indicator-panel");
        this->addChild(panel, 10000);

        auto line = CCLayerColor::create({ 255, 255, 255, 235 });
        line->setContentSize({ 42.f, 3.f });
        line->setPosition({ 6.f, panel->getContentSize().height * 0.50f });
        panel->addChild(line);

        const char* markers[] = { "<", "◆", ">" };
        const float ys[] = {
            panel->getContentSize().height * 0.78f,
            panel->getContentSize().height * 0.50f,
            panel->getContentSize().height * 0.22f
        };

        for (int i = 0; i < 3; ++i) {
            auto label = CCLabelBMFont::create(markers[i], "bigFont.fnt");
            if (label) {
                label->setScale(0.55f);
                label->setColor({ 255, 255, 255 });
                label->setPosition({ 27.f, ys[i] });
                panel->addChild(label);
            }
        }

        auto percent = CCLabelBMFont::create("0%", "bigFont.fnt");
        if (percent) {
            percent->setScale(0.42f);
            percent->setColor({ 255, 255, 255 });
            percent->setPosition({ 27.f, 12.f });
            panel->addChild(percent);
        }

        log::info("[TCI] HUD prototype loaded");
        return true;
    }
};
