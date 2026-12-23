/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206a4b0();                                /* extern */
void *func_0206b1d4();                              /* extern */
s32 func_02078af8();                             /* extern */
s32 func_0207a520();                   /* extern */
s32 func_0207b1f0(); /* extern */
M2C_UNK func_0207de60();          /* extern */
extern M2C_UNK func_0206aeac;
extern M2C_UNK func_0206aeb0;

s32 func_020674c8(void *arg0) {
    s32 temp_r0;
    s32 var_r4;
    void *temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        temp_r4 = func_0206b1d4();
        func_0207de60(M2C_FIELD(temp_r4, s32 *, 0xE4), func_0207a520(M2C_FIELD(arg0, s32 *, 4), 0, 0),
                      M2C_FIELD(arg0, u16 *, 2), M2C_FIELD(arg0, s32 *, 8));
        if (func_0206a4b0() != 0) {
            return 2;
        }
    }
    var_r4 = 0;
loop_4:
    temp_r0 = func_0207b1f0(func_02078af8(*M2C_FIELD(func_0206b1d4(), s32 **, 4)), M2C_FIELD(arg0, s32 *, 8),
                            M2C_FIELD(arg0, u8 *, 0), &func_0206aeac, &func_0206aeb0, arg0);
    if ((temp_r0 != 0) && (temp_r0 == 3)) {
        var_r4 += 1;
        if (var_r4 < 5) {
            goto loop_4;
        }
    }
    return temp_r0;
}
