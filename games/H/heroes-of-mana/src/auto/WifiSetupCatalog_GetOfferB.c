#include "m2c.h"

s32 WifiSetupCatalog_GetOfferB(s32 arg0, s32 arg1) {
    return (arg1 * 0x1B8) + (arg0 + 0x89C);
}
