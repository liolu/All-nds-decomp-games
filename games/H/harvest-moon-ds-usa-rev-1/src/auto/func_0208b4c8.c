#include "m2c.h"

M2C_UNK func_02076ce4();                    /* extern */
M2C_UNK func_020bafc8();                         /* extern */
M2C_UNK func_020f2dd0();                     /* extern */
M2C_UNK func_0212d5e0();                     /* extern */
M2C_UNK func_02132df0(); /* extern */

void func_0208b4c8(void *arg0, s32 arg1, void *arg2) {
    if (M2C_FIELD(arg2, s16 *, 0) == 0) {
        func_0212d5e0(1);
        func_020f2dd0(0);
        func_02132df0(arg1 + 8, 0x3E9, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 1) {
        func_0212d5e0(0x14);
        func_020f2dd0(-3);
        func_02132df0(arg1 + 8, 0x3EA, 0x71, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 2) {
        func_0212d5e0(0x28);
        func_020f2dd0(-5);
        func_02132df0(arg1 + 8, 0x3EA, 0xB3, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 3) {
        func_0212d5e0(0x1E);
        func_020f2dd0(-3);
        func_02132df0(arg1 + 8, 0x3EA, 0xB4, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 4) {
        func_0212d5e0(1);
        func_020f2dd0(-0x14);
        func_02132df0(arg1 + 8, 0x3EA, 0x76, 0, 0, 0, 0, 0, 0);
    }
    func_020bafc8(0 - M2C_FIELD(arg2, s32 *, 0x10));
    func_02076ce4(arg0 + 0x25A4, M2C_FIELD(arg2, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x25BC) = 0;
}
