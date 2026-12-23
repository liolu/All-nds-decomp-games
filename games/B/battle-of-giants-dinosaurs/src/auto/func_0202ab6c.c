/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202aac4();                      /* extern */
M2C_UNK func_0202af94();                            /* extern */
extern M2C_UNK data_020b4f20;

void *func_0202ab6c(void *arg0, s32 arg1, s32 arg2) {
    func_0202af94();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b4f20;
    func_0202aac4(arg0 + 8);
    M2C_FIELD(arg0, s8 *, 0x20)  = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
    return arg0;
}
