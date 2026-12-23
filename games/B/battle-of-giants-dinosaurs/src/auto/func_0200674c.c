/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200670c();                            /* extern */
extern M2C_UNK data_020b014c;

void *func_0200674c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0200670c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b014c;
    M2C_FIELD(arg0, s32 *, 0x3C)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x40)   = arg3;
    return arg0;
}
