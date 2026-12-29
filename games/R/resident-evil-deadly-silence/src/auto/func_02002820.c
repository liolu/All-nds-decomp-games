/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

u32 func_02018234(u32, u32, u32, u32, void *, s32); /* extern */

typedef struct {
    u8 unk_00[0xD];
    u8 unkD;
    u8 unk_0e[0xAE];
} Sound;

extern Sound data_02148a4c[];

void func_02002820(u32 arg0, u32 arg1, u32 arg2, u8 arg3) {
    u32 idx;

    idx                     = (u8) func_02018234(0xE, arg0, arg1, arg2, &data_027e0054, 0);
    data_02148a4c[idx].unkD = arg3;
}
