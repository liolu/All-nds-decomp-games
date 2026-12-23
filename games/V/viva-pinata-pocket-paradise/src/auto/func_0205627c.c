/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020562c0();                 /* extern */
M2C_UNK func_02078ac4();            /* extern */
extern M2C_UNK data_0209d344;

void func_0205627c(void *arg0, s32 arg1) {
    s32 var_r0;

    M2C_FIELD(arg0, s32 *, 0x1FC) = arg1;
    if (!(4 & M2C_FIELD(arg0, u8 *, 0x50))) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_020562c0(arg0, 1);
        func_02078ac4(arg0 + 0x7C, 0, *((M2C_UNK *) ((s8 *) &data_0209d344 + (M2C_FIELD(arg0, s32 *, 0x1FC) * 4))));
    }
}
