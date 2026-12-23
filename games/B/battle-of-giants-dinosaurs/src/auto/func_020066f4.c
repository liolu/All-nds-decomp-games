/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200670c();                            /* extern */
extern M2C_UNK data_020b0164;

void *func_020066f4(void *arg0, s32 arg1, s32 arg2) {
    func_0200670c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b0164;
    M2C_FIELD(arg0, s32 *, 0x3C)   = arg2;
    return arg0;
}
