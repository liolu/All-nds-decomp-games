/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffa838();               /* extern */
M2C_UNK func_020205a4();            /* extern */
M2C_UNK func_020218c8();                    /* extern */
extern M2C_UNK data_021def20;

void func_02021934(s32 arg0, void *arg1, s32 arg2) {
    func_020205a4(func_01ffa838(&data_021def20, M2C_FIELD(arg1, u8 *, 1), M2C_FIELD(arg1, u8 *, 0)), arg1, arg0);
    func_020218c8(arg0, arg2);
}
