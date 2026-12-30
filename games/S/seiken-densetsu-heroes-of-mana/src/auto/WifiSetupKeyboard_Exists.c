#include "m2c.h"

extern s32 sKeyboard;

s32 WifiSetupKeyboard_Exists(void) {
    if (sKeyboard != 0) {
        return 1;
    }
    return 0;
}
