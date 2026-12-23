/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u32 func_020c3ef8();                             /* extern */
M2C_UNK func_020c4288();               /* extern */
M2C_UNK func_020d5ffc();                            /* extern */
M2C_UNK func_020d7c80();                   /* extern */
extern M2C_UNK data_021227fc;

void func_020c4128(s32 arg0, s32 *arg1, s32 arg2) {
    u32 temp_r0;

    temp_r0 = func_020c3ef8(*arg1);
    if (temp_r0 >= 0x54U) {
        func_020d7c80(&data_021227fc);
        func_020d5ffc();
    }
    func_020c4288(arg0 + 0xC, temp_r0, arg2);
}
