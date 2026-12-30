#include "m2c.h"

s32 WifiSetupCatalog_GetOfferB(s32 self, s32 index) {
    return (index * 0x1B8) + (self + 0x89C);
}
