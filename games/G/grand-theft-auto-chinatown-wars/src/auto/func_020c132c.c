/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
s32 func_020a1a48();                                /* extern */
s32 func_020a22fc();                   /* extern */
s32 func_020a2334();                   /* extern */
s32 func_020a3bc0();                       /* extern */
M2C_UNK func_020a3bec();         /* extern */
s32 func_020a83c8();                       /* extern */
M2C_UNK func_020a83f8(); /* extern */
s32 func_020a8414();                       /* extern */
s32 func_020ada1c();                       /* extern */
M2C_UNK func_020b2b0c();         /* extern */
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;

void func_020c132c(void) {
    s32 var_r0;

    func_020a1988(0);
    if ((func_020a1a48() == 0) && (func_020a22fc(func_020a1988(0), 1, 0) == 0) &&
        (func_020a2334(func_020a1988(0), 1, 0) == 0) && (func_020a8414(&data_021ec7a8) == 0) &&
        (func_020ada1c(&data_021ec67c) == 0) && (func_020a83c8(&data_021ec7a8) == 0)) {
        if (func_020a3bc0(&data_ov000_02217fe0) != 0) {
            func_020a83f8(&data_021ec7a8, 0x13D, 0, 0xF0, 1, 1, 0);
            func_020a3bec(&data_ov000_02217fe0, 0, 0xF0);
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            func_020b2b0c(&data_021ebff0, 0x38, 1);
        }
    }
}
