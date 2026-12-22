/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02042388();                 /* extern */
M2C_UNK func_020425c4();            /* extern */

void func_02042bc4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x288) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x290) = arg3;
    func_020425c4(arg0, M2C_FIELD(arg0, s32 *, 0x288), M2C_FIELD(arg0, s32 *, 0x28C));
    func_02042388(arg0, M2C_FIELD(arg0, s32 *, 0x1C8));
}
