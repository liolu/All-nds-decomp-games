#include "m2c.h"

M2C_UNK func_0208b57c(); /* extern */
M2C_UNK func_020c5b58(); /* extern */
M2C_UNK func_020cf7ac();        /* extern */
s32 func_020cf7dc();                       /* extern */
M2C_UNK func_020cf804(); /* extern */
extern M2C_UNK data_02105024;
extern M2C_UNK data_ov020_02205a4c;

void func_ov020_02204a58(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK *arg3) {
    s32 sp4[8];

    if (func_020cf7dc(arg3) > 0x16) {
        func_020c5b58(sp4, 0, 0x20);
        func_020cf804(sp4, arg3, 0x15);
        func_020cf7ac(sp4, &data_ov020_02205a4c);
        func_0208b57c(&data_02105024, 0, arg1, arg2, sp4);
        return;
    }
    func_0208b57c(&data_02105024, 0, arg1, arg2, arg3);
}
