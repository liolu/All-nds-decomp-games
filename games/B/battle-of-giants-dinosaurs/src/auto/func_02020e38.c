/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201de4c();                    /* extern */
M2C_UNK func_0201e418();                    /* extern */

void func_02020e38(void *arg0, s32 arg1) {
    func_0201e418(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x660) * 4)), s32 *, 0x648), 0);
    func_0201de4c(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x660) * 4)), s32 *, 0x648), 0);
    M2C_FIELD(arg0, s32 *, 0x660) = arg1;
    func_0201de4c(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x660) * 4)), s32 *, 0x648), 1);
    func_0201e418(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x660) * 4)), s32 *, 0x648), 1);
}
