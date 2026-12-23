/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206f968();                 /* extern */
s32 func_0206f9a4();                     /* extern */
s32 func_02070af8();   /* extern */
M2C_UNK func_02070c00();                 /* extern */
s32 func_02070c20();                                /* extern */
extern M2C_UNK data_020ad3ac;

void func_02070c4c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r6;

    if (func_02070c20() == 0) {
        if (arg3 == M2C_FIELD(arg0, s32 *, 4)) {
            func_02070c00(arg0, arg1);
            return;
        }
        temp_r6 = func_0206f9a4(arg0, arg1);
        func_0206f968(arg0,
                      func_02070af8(M2C_FIELD(arg0, s32 *, 0x20), &data_020ad3ac, temp_r6, func_0206f9a4(arg0, arg2), arg3));
    }
}
