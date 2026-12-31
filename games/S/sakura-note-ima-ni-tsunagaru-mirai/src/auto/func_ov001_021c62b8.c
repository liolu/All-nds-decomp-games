#include "m2c.h"

void func_0205881c();
M2C_UNK func_0205879c();           /* extern */
s32 func_0206d994();       /* extern */
s32 func_0206daac();                  /* extern */
extern M2C_UNK data_021c1a60;

s32 func_ov001_021c62b8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];

    if (arg2 != 0) {
        func_0205881c(arg2, sp0);
        M2C_FIELD(arg0, s32 *, 0x808) = func_0206daac(&data_021c1a60, func_0206d994(&data_021c1a60, arg0 + 0x1A8, sp0));
    }
    switch (arg1) {                                 /* irregular */
    case 1:
    case 2:
        break;
    default:
    case 0:
        func_0205879c(arg0, arg0 + 0x850, 0);
        break;
    }
    return 0;
}
