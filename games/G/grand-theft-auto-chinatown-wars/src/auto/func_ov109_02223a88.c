/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020af750(); /* extern */
s32 func_ov109_02223ad4();                 /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov109_0222fb84;

void func_ov109_02223a88(void *arg0) {
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0x4C0, 7, 1, 0, 1);
    if (func_ov109_02223ad4(&data_ov109_0222fb84) == 0) {
        func_020abdb8(&data_021ec67c, 0x23);
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
}
