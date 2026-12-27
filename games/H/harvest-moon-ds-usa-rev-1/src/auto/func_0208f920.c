#include "m2c.h"

M2C_UNK func_020022c0(s32, s32, s32 *, M2C_UNK);    /* extern */
s32 func_02017928(s32);                             /* extern */
s32 func_020abbd0(M2C_UNK);                         /* extern */
s32 func_020abe3c(M2C_UNK);                         /* extern */
s32 func_020c8c8c(M2C_UNK);                         /* extern */
M2C_UNK func_020cb704(s32);                         /* extern */
M2C_UNK func_020cb74c(s32, M2C_UNK);                /* extern */
M2C_UNK func_020cb794(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020cb7fc();                            /* extern */
s32 func_02123c64(s32);                             /* extern */
M2C_UNK func_02132df0(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */

void func_0208f920(void *arg0, s32 arg1) {
    s32 sp14[5];
    s32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x71A5) != 1) {
        return;
    }
    if (func_020c8c8c(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x71A6) != 0) {
        if ((func_020abe3c(0xB5) >= 0x32) && (func_020abbd0(0x70) == 0)) {
            func_02132df0(arg1 + 8, 0x70, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020abe3c(0xB5) >= 0x64) && (func_020abbd0(0x71) == 0)) {
            func_02132df0(arg1 + 8, 0x71, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020abe3c(0xB5) >= 0x12C) && (func_020abbd0(0x72) == 0)) {
            func_02132df0(arg1 + 8, 0x72, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020abe3c(0xB5) >= 0x1F4) && (func_020abbd0(0x73) == 0)) {
            func_02132df0(arg1 + 8, 0x73, 0, 0, 0, 0, 0, 0, 0);
        }
    }
    sp14[0] = 0;
    func_020022c0(M2C_FIELD(arg0, s32 *, 8), func_02017928(M2C_FIELD(arg0, s32 *, 0x71A8)), sp14, 0);
    temp_r4 = func_02123c64(arg1);
    func_020cb794(0, 0);
    func_020cb7fc();
    func_020cb704(temp_r4);
    func_020cb74c(temp_r4, 0);
}
