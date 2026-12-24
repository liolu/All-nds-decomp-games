/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020af750(); /* extern */
s32 func_ov059_022223b4();                 /* extern */
extern M2C_UNK data_ov059_0222a100;

void func_ov059_0222236c(void *arg0) {
    func_02016c80(arg0 + 0x38);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C9, 7, 1, 0, 1);
    if (func_ov059_022223b4(&data_ov059_0222a100) == 0) {
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
}
