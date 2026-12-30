#include "m2c.h"

s32 WifiSetupCatalog_GetFilteredIndex(u8 *self, s32 index) {
    u8 *p  = self + 0x1000;
    s32 *t = *(s32 **) (p + 0xb54);
    return t[index];
}