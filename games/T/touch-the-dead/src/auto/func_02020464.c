/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020205c0();                 /* extern */
s32 func_02056e54();                             /* extern */
s32 func_020811d4();                                /* extern */
s32 func_020811f0();                                /* extern */
M2C_UNK func_02082988();         /* extern */
extern M2C_UNK data_020b0500;

void func_02020464(void *arg0) {
    void *var_r0;

    var_r0 = M2C_FIELD(arg0, void **, 0x28);
    if (var_r0 != NULL) {
        var_r0 -= 4;
    }
    if (func_02056e54(M2C_FIELD(var_r0, s32 *, 0x3C)) != 0) {
        if (func_020811f0() != 0) {
            if (func_020811d4() != 0) {
                M2C_FIELD(&data_020b0500, s32 *, 0)  = (s32) M2C_FIELD(arg0, s32 *, 0x18);
                M2C_FIELD(&data_020b0500, s8 *, 0xA) = 0xD;
                func_02082988(7, &data_020b0500, 0xB);
                func_020205c0(arg0, 2);
            }
        } else {
            func_020205c0(arg0, 2);
        }
    }
}
