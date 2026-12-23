/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 _s32_div_f();                           /* extern */
s32 func_02015bdc();                          /* extern */
M2C_UNK func_02015c78();       /* extern */
s32 func_02020718();                                /* extern */
M2C_UNK func_02028ae8();                    /* extern */
M2C_UNK func_02028eec();                         /* extern */
s32 func_02049080();                             /* extern */
s32 func_020490b8();                                /* extern */
s32 func_0208d76c();                                /* extern */
extern s32 data_02146af4;

void func_020a6514(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r7;
    s32 var_r6;

    temp_r4 = func_02049080(data_02146af4);
    temp_r7 = func_020490b8();
    func_02028eec(M2C_FIELD(arg0, s32 *, 0x34));
    var_r6  = func_02020718();
    temp_r0 = _s32_div_f(temp_r4 * var_r6, temp_r7);
    if (var_r6 >= temp_r0) {
        var_r6 = temp_r0;
    }
    func_02028ae8(M2C_FIELD(arg0, s32 *, 0x34), var_r6);
    if (M2C_FIELD(arg0, u8 *, 0x70) != 0) {
        if (temp_r4 >= func_0208d76c()) {
            func_02015c78(arg0 + 0x3C, 0x6FB, 0, 0);
            return;
        }
        func_02028ae8(M2C_FIELD(arg0, s32 *, 0x38), 0);
        return;
    }
    if (func_02015bdc(arg0 + 0x3C) != 0) {
        func_02028ae8(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x58));
    }
}
