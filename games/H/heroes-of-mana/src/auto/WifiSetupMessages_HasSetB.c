#include "m2c.h"

s32 WifiSetupMessages_HasSetB(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC10) == 1) {
        return 1;
    }
    return 0;
}
