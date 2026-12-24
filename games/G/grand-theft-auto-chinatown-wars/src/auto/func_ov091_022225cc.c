/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_ov091_02221ec8();             /* extern */
s32 func_ov091_02221f0c();                 /* extern */
extern M2C_UNK data_ov091_02227b20;

void func_ov091_022225cc(void *arg0) {
    func_ov091_02221ec8(&data_ov091_02227b20);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x4C0, 7, 1, 0, 1);
    if (func_ov091_02221f0c(&data_ov091_02227b20) == 0) {
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
}
