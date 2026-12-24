/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020af750(); /* extern */
s32 func_ov077_02221d44();                 /* extern */
M2C_UNK func_ov077_02221d50();                /* extern */
M2C_UNK func_ov077_02221da8();                /* extern */
extern M2C_UNK data_ov077_022276c0;

void func_ov077_02221cf8(void *arg0) {
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x5C), 0x4C0, 7, 1, 0, 1);
    if (func_ov077_02221d44(&data_ov077_022276c0) == 0) {
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
    func_ov077_02221d50(arg0);
    func_ov077_02221da8(arg0);
}
