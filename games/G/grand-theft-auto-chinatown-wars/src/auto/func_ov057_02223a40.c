/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020af750(); /* extern */
s32 func_ov057_02223a7c();                 /* extern */
extern M2C_UNK data_ov057_0222b1c0;

void func_ov057_02223a40(void *arg0) {
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x4C0, 7, 1, 0, 1);
    if (func_ov057_02223a7c(&data_ov057_0222b1c0) == 0) {
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
}
