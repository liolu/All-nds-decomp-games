#include "m2c.h"

extern u32 data_ov111_020f13a0[];

u16 WorldMap_GetActorScriptEntry(s32 i, u32 j) {
    u8 *base = (u8 *) data_ov111_020f13a0[1];
    u16 *arr = *(u16 **) (base + i * 0x510 + 0x30);
    return arr[j];
}
