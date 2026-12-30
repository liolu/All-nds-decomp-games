#include "m2c.h"

extern M2C_UNK sStaticData;

s32 *WifiSetupStatic_GetData(void) {
    return &sStaticData;
}
