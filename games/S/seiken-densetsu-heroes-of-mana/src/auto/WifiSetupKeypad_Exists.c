#include "m2c.h"

extern s32 sKeypad;

s32 WifiSetupKeypad_Exists(void) {
    if (sKeypad != 0) {
        return 1;
    }
    return 0;
}
