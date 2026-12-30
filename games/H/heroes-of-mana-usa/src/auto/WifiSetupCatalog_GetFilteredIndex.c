#include "m2c.h"

s32 WifiSetupCatalog_GetFilteredIndex(u8 *self, s32 index) {
    u8 *p  = self + 0x4000;
    s32 *t = *(s32 **) (p + 0xD54);
    return t[index];
}
