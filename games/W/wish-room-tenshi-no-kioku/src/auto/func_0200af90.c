#include "m2c.h"

M2C_UNK func_020061fc();                   /* extern */
s32 func_02007d0c();                                /* extern */
M2C_UNK func_0200af30();                      /* extern */
s32 func_020cd174();                                /* extern */
M2C_UNK func_020cd1e0();                         /* extern */
extern M2C_UNK data_020df3c4;
extern M2C_UNK data_020fdf08;

void func_0200af90(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x12) == 0) {
        return;
    }
    if (func_02007d0c() != 0) {
        func_0200af30(arg0);
        func_020061fc(&data_020fdf08);
    }
    if (func_020cd174() == 0) {
        return;
    }
    func_020cd1e0((arg1 * 0x3C) + (s32) &data_020df3c4);
}
