/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203e434();                         /* extern */

void func_0203f67c(void *arg0, s32 *arg1, s32 arg2) {
    func_0203e434(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) *arg1;
    M2C_FIELD(arg0, s8 *, 0x14)  = 0;
    M2C_FIELD(arg0, s8 *, 0x15)  = 1;
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
}
