#include <Geode/Geode.hpp>
#include <Geode/modify/GameStatsManager.hpp>

using namespace geode::prelude;

// Geometry Dash checks the Music Unlocker before enabling Practice Music Sync.
// This hook reports only that one item as unlocked; all other unlock checks
// continue through the game's original function.
class $modify(PracticeMusicUnlockerHook, GameStatsManager) {
    bool isItemUnlocked(UnlockType type, int id) {
        // UnlockType::GJItem is value 12, and Music Unlocker is item 17.
        if (id == 17 && static_cast<int>(type) == 12) {
            return true;
        }

        return GameStatsManager::isItemUnlocked(type, id);
    }
};
