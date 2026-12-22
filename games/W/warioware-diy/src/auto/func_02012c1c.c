/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_01ff82f0();            /* extern */
M2C_UNK func_01ff8488(); /* extern */
M2C_UNK func_0200274c();                            /* extern */

void *func_02012c1c(void *arg0, void *arg1) {
    if ((M2C_FIELD(arg1, s32 *, 8) == M2C_FIELD(arg0, s32 *, 8)) &&
        (M2C_FIELD(arg1, u16 *, 0x14) == M2C_FIELD(arg0, u16 *, 0x14))) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
        func_01ff8488(arg0, 0, M2C_FIELD(arg1, s32 *, 4), 0, M2C_FIELD(arg1, s32 *, 8));
    } else {
        M2C_FIELD(arg0, u16 *, 0x14) = (u16) M2C_FIELD(arg1, u16 *, 0x14);
        func_01ff82f0(arg0, M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10));
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
        func_01ff8488(arg0, 0, M2C_FIELD(arg1, s32 *, 4), 0, M2C_FIELD(arg1, s32 *, 8));
    }
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        func_0200274c();
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x68) != 0) {
        func_0200274c();
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        func_0200274c();
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        func_0200274c();
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    return arg0;
}
