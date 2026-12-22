/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb7bc();     /* extern */
M2C_UNK func_020b9e34();        /* extern */

void func_020be26c(void *arg0, s32 arg1, void *arg2) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) M2C_FIELD(arg2, s32 *, 0x54);
    func_01ffb7bc(arg2 + 0x1C, arg0 + 4, 0x24);
    func_01ffb7bc(arg2 + 0x40, arg0 + 0x28, 0x14);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg2, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg2, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) M2C_FIELD(arg2, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0xE4) = (s32) M2C_FIELD(arg2, s32 *, 0x18);
    temp_r0                      = M2C_FIELD(arg2, s32 *, 0x54);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_020b9e34(arg0, arg1 + 0xE8, 0);
            return;
        case 2:
            func_020b9e34(arg0, arg1 + 0x188, 0);
            return;
        case 0:
            func_020b9e34(arg0, arg1 + 0x228, 0);
            return;
    }
}
