/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02073f38();            /* extern */
s32 func_0207ccbc();                                /* extern */
extern s32 data_020bf544;
extern M2C_UNK data_020bf548;

void func_02074310(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r5;
    void *temp_r0;

    temp_r4 = func_0207ccbc();
    var_r5  = data_020bf544;
    if (var_r5 != 0) {
        do {
            temp_r0 = *((M2C_UNK *) ((s8 *) &data_020bf548 + ((var_r5 - 1) * 4)));
            if ((M2C_FIELD(temp_r0, s32 *, 0x84) == temp_r4) && (M2C_FIELD(temp_r0, u8 *, 0x18) != 0) &&
                (*M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x10), s32 **, 0x10) == 0)) {
                func_02073f38(temp_r0, arg0, arg1);
            }
            var_r5 -= 1;
        } while (var_r5 != 0);
    }
}
