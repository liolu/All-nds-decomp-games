/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1a2c();               /* extern */
s32 func_020a1a48();                                /* extern */
M2C_UNK func_020a1a68();               /* extern */
M2C_UNK func_020a23b8();     /* extern */
s32 func_020a7d90();                          /* extern */
M2C_UNK func_020ab644();              /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020ade9c();              /* extern */
M2C_UNK func_020c0558();              /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_020b1d8c(void *arg0, s32 arg1) {
    s32 temp_r5;

    func_020a1988(0);
    if ((func_020a1a48() == 0) || (M2C_FIELD(arg0, u8 *, 0x72) != 0)) {
        if (arg1 != 0) {
            func_020a1a68(func_020a1988(0), 1, 1);
            func_020a1a2c(func_020a1988(0), 1, 0);
            temp_r5 = func_020a1988(0);
            func_020a23b8(temp_r5, 0x1E, 1, func_020a7d90(arg0 + 0x48), 0);
            func_020c0558(&data_021ebfe9, 0);
            M2C_FIELD(arg0, u8 *, 0x72) = 1U;
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x72) != 0) {
            func_020a1a68(func_020a1988(0), 0, 0);
            func_020a1a2c(func_020a1988(0), 0, 0);
            func_020ade9c(&data_021ec67c, 0);
            func_020ada7c(&data_021ec67c, 1, 1);
            func_020ab644(&data_021ebfe3, 1);
            func_020c0558(&data_021ebfe9, 1);
            M2C_FIELD(arg0, u8 *, 0x72) = 0U;
        }
    }
}
