/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020076b4();                   /* extern */
s32 func_0202d410();                         /* extern */
M2C_UNK func_0202d778();            /* extern */
M2C_UNK func_0202d79c();   /* extern */
s32 func_02098d78();                    /* extern */
M2C_UNK func_02098dc0();                         /* extern */
M2C_UNK func_02098f14();           /* extern */
extern M2C_UNK data_0219f920;

void func_0202bcd0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r4;

    func_0202d778(arg1, arg2);
    temp_r4 = func_0202d410(arg2);
    if (func_02098d78(arg0 + 0x28B58, arg3) != 0) {
        func_020076b4(&data_0219f920);
        func_02098f14(arg0 + 0x28B58, arg1, temp_r4);
        func_02098dc0(arg0 + 0x28B58);
    }
    func_0202d79c(arg1, arg2, 0);
}
