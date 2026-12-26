#include "m2c.h"

extern u16 data_0203cda8;

s32 WMi_CheckInitialized(void) {
    if (data_0203cda8 != 0) {
        return 0;
    }
    return 3;
}
