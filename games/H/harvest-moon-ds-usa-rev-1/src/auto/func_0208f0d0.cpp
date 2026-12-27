#include "m2c.h"

extern "C" {

M2C_UNK func_020022c0(...);    /* extern */
s32 func_02017928(...);                             /* extern */
s32 func_020abbd0(...);                         /* extern */
s32 func_020abe3c(...);                         /* extern */
s32 func_020c8c8c(...);                         /* extern */
M2C_UNK func_020cb704(...);                         /* extern */
M2C_UNK func_020cb74c(...);                /* extern */
M2C_UNK func_020cb794(...);            /* extern */
M2C_UNK func_020cb7fc(...);                            /* extern */
s32 func_02123c64(...);                             /* extern */
M2C_UNK func_02132df0(...); /* extern */

void func_0208f0d0(s8 *arg0, s32 arg1) {
    struct {
        s32 a;
        s32 pad[4];
    } sp14;
    s32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x951E) != 1) {
        return;
    }
    if (func_020c8c8c(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x951F) != 0) {
        if ((func_020abe3c(0xB8) >= 0x64) && (func_020abbd0(0x7E) == 0)) {
            func_02132df0(arg1 + 8, 0x7E, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020abe3c(0xB8) >= 0x12C) && (func_020abbd0(0x7F) == 0)) {
            func_02132df0(arg1 + 8, 0x7F, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020abe3c(0xB8) >= 0x2BC) && (func_020abbd0(0x80) == 0)) {
            func_02132df0(arg1 + 8, 0x80, 0, 0, 0, 0, 0, 0, 0);
        }
    }
    sp14.a = 0;
    func_020022c0(M2C_FIELD(arg0, s32 *, 8), func_02017928(M2C_FIELD(arg0, s32 *, 0x9520)), &sp14.a, 0);
    temp_r4 = func_02123c64(arg1);
    func_020cb794(0, 0);
    func_020cb7fc();
    func_020cb704(temp_r4);
    func_020cb74c(temp_r4, 0);
}
}
