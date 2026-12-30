#include "m2c.h"

extern M2C_UNK data_ov111_020e7774;

s32 WorldMap_IsButtonSelected(s32 arg0) {
    if (arg0 == ((u32) (M2C_FIELD(&data_ov111_020e7774, s32 *, 0x410) << 0xD) >> 0x18)) {
        return 1;
    }
    return 0;
}
