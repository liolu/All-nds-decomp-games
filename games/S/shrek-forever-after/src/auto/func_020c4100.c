/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020b8f80();                    /* extern */
u32 func_020c3ef8();                             /* extern */
M2C_UNK func_020d5ffc();                            /* extern */
M2C_UNK func_020d7c80();                   /* extern */
extern M2C_UNK data_02121dd8;

void func_020c4100(s32 arg0, s32 *arg1) {
    u32 temp_r0;

    temp_r0 = func_020c3ef8(*arg1);
    if (temp_r0 >= 0x54U) {
        func_020d7c80(&data_02121dd8);
        func_020d5ffc();
    }
    func_020b8f80(arg0, temp_r0);
}
