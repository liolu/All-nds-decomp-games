/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aae7c();    /* extern */
extern M2C_UNK data_021ebfe3;

void func_020ba46c(void *arg0) {
    s32 temp_r2;
    s32 var_r4;
    void *var_r5;

    var_r4                       = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x4C) > 0) {
        var_r5 = arg0;
        do {
            temp_r2 = M2C_FIELD(var_r5, s32 *, 0x1C);
            if (temp_r2 != 0) {
                func_020aae7c(&data_021ebfe3, M2C_FIELD(var_r5, s32 *, 4), temp_r2, M2C_FIELD(var_r5, s32 *, 0x34));
            }
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x4C));
    }
}
