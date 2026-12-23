/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020140dc();                            /* extern */
extern M2C_UNK data_02126bcc;

void *func_020064ec(void *arg0) {
    func_020140dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02126bcc;
    M2C_FIELD(arg0, s32 *, 0x698)  = 0;
    M2C_FIELD(arg0, s32 *, 0x69C)  = 0xCD;
    M2C_FIELD(arg0, s32 *, 0x6A0)  = 0xEF;
    return arg0;
}
