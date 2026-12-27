/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020af80c();                       /* extern */
M2C_UNK func_020cca70();                            /* extern */
s32 func_020ccad4();                                /* extern */
extern void *data_021eeebc;

void func_020ccb04(s8 arg0, s8 arg1) {
    s32 sp0;

    if (func_020ccad4() != 0) {
        return;
    }
    if (M2C_FIELD(data_021eeebc, s8 *, 0x7818) != -1) {
        return;
    }
    if ((u32) (arg0 - 8) <= 1U) {
        func_020af80c(&sp0);
        M2C_FIELD(data_021eeebc, s32 *, 0x781C) = sp0;
    }
    M2C_FIELD(data_021eeebc, s8 *, 0x7819) = arg0;
    M2C_FIELD(data_021eeebc, s8 *, 0x781A) = arg1;
    M2C_FIELD(data_021eeebc, s8 *, 0x7818) = -1;
    func_020cca70();
}
