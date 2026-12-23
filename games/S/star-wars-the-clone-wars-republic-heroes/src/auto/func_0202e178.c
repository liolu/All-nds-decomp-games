/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202fe38();                            /* extern */
extern M2C_UNK data_020a444c;

void *func_0202e178(void *arg0) {
    func_0202fe38();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a444c;
    M2C_FIELD(arg0, s32 *, 0x68)   = 0;
    M2C_FIELD(arg0, s32 *, 0x6C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    return arg0;
}
