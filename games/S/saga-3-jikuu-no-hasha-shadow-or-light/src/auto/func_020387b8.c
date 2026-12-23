/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020387e4();              /* extern */
extern M2C_UNK data_021110b4;

void *func_020387b8(void *arg0, void *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021110b4;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8)      = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    func_020387e4(arg0 + 0x14, arg1 + 0x14);
    return arg0;
}
