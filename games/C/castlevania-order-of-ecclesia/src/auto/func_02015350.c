#include "m2c.h"

M2C_UNK func_02007504();            /* extern */
s32 func_02007dd0();                                /* extern */
M2C_UNK func_02007de4();                         /* extern */
s32 func_020150b8();                                /* extern */
extern s32 data_020ff0f8;

void func_02015350(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_02007dd0();
    data_020ff0f8 = arg0;
    if (func_020150b8() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_02007504(0xF000, var_r1);
    }
    func_02007de4(temp_r4);
}
