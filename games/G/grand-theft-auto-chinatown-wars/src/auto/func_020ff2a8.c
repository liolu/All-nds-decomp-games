/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
M2C_UNK func_020ff34c();                      /* extern */
extern M2C_UNK data_027e0080;

void *func_020ff2a8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_027e0080;
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1);
    func_01ff80c4(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 4)      = &data_027e0080;
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1);
    func_01ff80c4(arg0 + 4, 0);
    M2C_FIELD(arg0, M2C_UNK **, 8)      = &data_027e0080;
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1);
    M2C_FIELD(arg0, M2C_UNK **, 0xC)    = &data_027e0080;
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10)   = &data_027e0080;
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1);
    M2C_FIELD(arg0, s32 *, 0x20)        = 0;
    M2C_FIELD(arg0, s16 *, 0x24)        = 0;
    M2C_FIELD(arg0, s16 *, 0x26)        = 0;
    M2C_FIELD(arg0, s32 *, 0x28)        = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)        = 0;
    M2C_FIELD(arg0, s32 *, 0x30)        = 0;
    M2C_FIELD(arg0, s32 *, 0x34)        = 0;
    M2C_FIELD(arg0, s32 *, 0x38)        = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)        = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)        = 0;
    M2C_FIELD(arg0, s32 *, 0x18)        = 0;
    M2C_FIELD(arg0, s32 *, 0x14)        = 0;
    func_020ff34c(arg0);
    return arg0;
}
