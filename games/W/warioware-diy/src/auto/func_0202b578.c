/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020076b4();                   /* extern */
s32 func_02098d78();                    /* extern */
M2C_UNK func_02098dc0();                      /* extern */
M2C_UNK func_02098f04();               /* extern */
M2C_UNK func_02098f14();            /* extern */
M2C_UNK func_02098f24();       /* extern */
extern M2C_UNK data_0219f920;

void func_0202b578(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3, u8 arg4, s32 arg5, u8 arg6) {
    if (func_02098d78(arg0 + 0x28B58, arg3) == 0) {
        return;
    }
    if (arg4 == 0) {
        func_020076b4(&data_0219f920);
        func_02098f24(arg0 + 0x28B58, 0x100, 0);
    }
    if (arg6 != 0) {
        func_020076b4(&data_0219f920);
        if (arg4 != 0) {
            func_02098f04(arg0 + 0x28B58, arg1, arg5);
        } else {
            func_02098f04(arg0 + 0x28B58, arg1 + 0x100, arg5 - 0x100);
        }
        M2C_FIELD(arg0, s32 *, 0x28B18) = 1;
        return;
    }
    func_020076b4(&data_0219f920);
    if (arg4 != 0) {
        func_02098f14(arg0 + 0x28B58, arg1, arg5);
    } else {
        func_02098f14(arg0 + 0x28B58, arg1 + 0x100, arg5 - 0x100);
    }
    func_02098dc0(arg0 + 0x28B58);
}
