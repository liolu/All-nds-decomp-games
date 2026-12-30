#include "m2c.h"

s32 func_02004f84();                         /* extern */
M2C_UNK func_02082158(); /* extern */
M2C_UNK func_020c46fc();                    /* extern */
M2C_UNK func_020c5a94();           /* extern */

void func_02084008(M2C_UNK arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5                      = func_02004f84(0x40);
    temp_r4                      = func_02004f84(0x10);
    M2C_FIELD(arg1, s32 *, 8)    = temp_r5;
    M2C_FIELD(arg1, s32 *, 0xC)  = 0x40;
    M2C_FIELD(arg1, s32 *, 0x10) = temp_r4;
    M2C_FIELD(arg1, s32 *, 0x14) = 0x10;
    func_020c5a94(0, temp_r5, 0x40);
    func_020c5a94(0, temp_r4, M2C_FIELD(arg1, s32 *, 0x14));
    func_020c46fc(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC));
    func_020c46fc(M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x14));
    if (arg3 & 1) {
        func_02082158(arg0, 0, 0, 0);
        func_02082158(arg0, 0, 1, 0);
    }
    if (arg3 & 2) {
        func_02082158(arg0, 0, 0, 1);
        func_02082158(arg0, 0, 1, 1);
    }
    if (arg3 & 4) {
        func_02082158(arg0, 0, 0, 2);
        func_02082158(arg0, 0, 1, 2);
    }
    if (!(arg3 & 8)) {
        return;
    }
    func_02082158(arg0, 0, 0, 3);
    func_02082158(arg0, 0, 1, 3);
}
