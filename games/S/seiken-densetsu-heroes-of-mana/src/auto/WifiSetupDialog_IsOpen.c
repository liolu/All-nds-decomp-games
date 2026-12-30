#include "m2c.h"

extern s32 sDialog;

s32 WifiSetupDialog_IsOpen(void) {
    if (sDialog != 0) {
        return 1;
    }
    return 0;
}
