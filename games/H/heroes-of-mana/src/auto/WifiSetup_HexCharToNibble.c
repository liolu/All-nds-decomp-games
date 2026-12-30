#include "m2c.h"

s32 WifiSetup_HexCharToNibble(u32 c) {
    if (c <= 0x39U) {
        return c - 0x30;
    }
    if (c <= 0x46U) {
        return c - 0x37;
    }
    return c - 0x57;
}
