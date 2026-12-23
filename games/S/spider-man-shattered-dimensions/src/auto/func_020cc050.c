/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 *func_02039fc4();         /* extern */
M2C_UNK func_020cdbec();               /* extern */
extern M2C_UNK data_021212e8;
extern void *data_02162df0;

void func_020cc050(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;

    if ((M2C_FIELD(arg0, s32 *, 0x30) == 0) || (((u32) (M2C_FIELD(data_02162df0, s32 *, 0x10) * 0x10) >> 0x1C) == 6)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        func_020cdbec(*func_02039fc4(arg0 + 0x30, &data_021212e8, 1), arg1, arg2);
    }
}
