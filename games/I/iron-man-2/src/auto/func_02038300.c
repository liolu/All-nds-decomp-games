/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020327c4();                 /* extern */
M2C_UNK func_02169938(); /* extern */
M2C_UNK func_02169b4c();                      /* extern */
M2C_UNK func_02169f74();                      /* extern */
extern M2C_UNK func_01ffbaf8;

void func_02038300(void *arg0, s32 arg1) {
    func_02169938(arg0, &func_01ffbaf8, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_020327c4(arg0 + 0x4E0, 0);
    func_02169f74(arg0 + 0x4C8);
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C0) = (s32) M2C_FIELD(arg0, s32 *, 0x4C4);
    func_02169b4c(arg0);
}
