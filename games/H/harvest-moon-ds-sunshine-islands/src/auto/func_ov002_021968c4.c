#include "m2c.h"

M2C_UNK func_ov002_02196930();       /* extern */

void func_ov002_021968c4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    M2C_FIELD(arg0, s8 *, 0x3E)  = 0xA;
    func_ov002_02196930(arg0, 0);
}
