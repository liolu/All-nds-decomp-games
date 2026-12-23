/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020a9698();       /* extern */
extern M2C_UNK data_021277c4;

void *func_020a96cc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021277c4;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_020a9698(arg0 + 0xC, arg1, 0, 0);
    func_020a9698(arg0 + 0x1C, arg1, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return arg0;
}
