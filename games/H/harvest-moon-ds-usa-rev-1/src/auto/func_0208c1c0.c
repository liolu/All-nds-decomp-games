#include "m2c.h"

M2C_UNK func_02076ce4(s32, s32);                    /* extern */
M2C_UNK func_020bafc8(s32);                         /* extern */
M2C_UNK func_020f2dd0(M2C_UNK);                     /* extern */
M2C_UNK func_0212d5e0(M2C_UNK);                     /* extern */
M2C_UNK func_02132df0(s32, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */

void func_0208c1c0(void *arg0, s32 arg1, void *arg2) {
    if (M2C_FIELD(arg2, s16 *, 0) == 0) {
        func_0212d5e0(1);
        func_020f2dd0(0);
        func_02132df0(arg1 + 8, 0x40B, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 1) {
        func_0212d5e0(5);
        func_020f2dd0(-3);
        func_02132df0(arg1 + 8, 0x40C, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 2) {
        func_0212d5e0(5);
        func_020f2dd0(-0x14);
        func_02132df0(arg1 + 8, 0x40B, 0, 0, 0, 0, 0, 0, 0);
    }
    func_020bafc8(0 - M2C_FIELD(arg2, s32 *, 0x10));
    func_02076ce4(arg0 + 0x25A4, M2C_FIELD(arg2, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x25BC) = 0;
}
