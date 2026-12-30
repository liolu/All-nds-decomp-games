#include "m2c.h"

s32 WifiSetupCatalog_GetOfferA(s32 self, s32 index) {
    return (index * 0x1B8) + (self + 4);
}
