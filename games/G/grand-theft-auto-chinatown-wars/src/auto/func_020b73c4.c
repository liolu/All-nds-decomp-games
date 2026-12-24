/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8090();                 /* extern */
M2C_UNK func_020515b8(); /* extern */
extern M2C_UNK data_021e1a3c;

void func_020b73c4(void *arg0, void *arg1, s8 arg2) {
    M2C_FIELD(arg0, s8 *, 0x139) = 1;
    func_01ff8090(arg0 + 0x130, M2C_FIELD(arg1, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0x134) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s8 *, 0x13A)  = arg2;
    M2C_FIELD(arg0, s8 *, 0x162)  = 0;
    func_020515b8(&data_021e1a3c, 0x2D, 0, 0, 0, 0);
}
