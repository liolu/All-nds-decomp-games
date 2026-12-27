#include "m2c.h"

M2C_UNK func_02090f28();                         /* extern */

void func_02093f34(void *arg0, s32 arg1) {
    func_02090f28(arg0 + 0x68);
    func_02090f28(arg0 + 0x74);
    M2C_FIELD(arg0, s8 *, 0x130) = 0;
    M2C_FIELD(arg0, s8 *, 0x131) = 0;
    M2C_FIELD(arg0, s8 *, 0x132) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 2;
    M2C_FIELD(arg0, s32 *, 0x80) = arg1;
}
