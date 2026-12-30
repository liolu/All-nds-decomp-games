#include "m2c.h"

s32 WifiSetupProfile_GetEntry(s32 arg0, s32 arg1) {
    return (arg1 * 0x4C) + (arg0 + 0x40);
}
