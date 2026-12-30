#include "m2c.h"

M2C_UNK func_0208a12c(); /* extern */
M2C_UNK func_020c3c9c(); /* extern */
M2C_UNK func_020cd8f0();        /* extern */
s32 func_020cd920();                       /* extern */
M2C_UNK func_020cd948(); /* extern */
extern M2C_UNK data_02102044;
extern M2C_UNK data_ov020_022023c0;

void func_ov020_022014c4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK *arg3) {
    s32 sp4[8];

    if (func_020cd920(arg3) > 0x16) {
        func_020c3c9c(sp4, 0, 0x20);
        func_020cd948(sp4, arg3, 0x15);
        func_020cd8f0(sp4, &data_ov020_022023c0);
        func_0208a12c(&data_02102044, 0, arg1, arg2, sp4);
        return;
    }
    func_0208a12c(&data_02102044, 0, arg1, arg2, arg3);
}
