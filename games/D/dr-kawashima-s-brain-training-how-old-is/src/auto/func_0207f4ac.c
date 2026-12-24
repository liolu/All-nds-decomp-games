/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200abbc();
s32 func_0201505c();
s32 func_02014d24();
void func_02051704();
M2C_UNK func_0200ab7c();                            /* extern */
M2C_UNK func_0200aee8();                   /* extern */
s32 func_02051720();                /* extern */
extern s32 data_020e2dc0;

s32 func_0207f4ac(s32 arg0) {
    s32 sp0[18];
    M2C_UNK *var_r5;
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    if (*(M2C_UNK *) arg0 == 0) {
        var_r5 = NULL;
        goto block_5;
    }
    func_0200aee8(sp0);
    if (func_0200abbc(sp0, *(M2C_UNK *) arg0) == 0) {
        return 0;
    }
    var_r5 = sp0;
block_5:
    temp_r0       = func_02051720(0x10000, 0x20);
    data_020e2dc0 = temp_r0;
    if (temp_r0 != 0) {
        if ((func_0201505c(var_r5, temp_r0, 0x10000) != 0) && (func_02014d24(arg0, data_020e2dc0) != 0)) {
            var_r4 = 1;
        }
        if (var_r4 == 0) {
            func_02051704(data_020e2dc0);
        }
    }
    if (var_r5 == sp0) {
        func_0200ab7c();
    }
    return var_r4;
}
