/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c0bc8(); /* extern */
extern M2C_UNK data_020f3c4c;
extern M2C_UNK data_020f3ca0;
extern M2C_UNK func_0205b8c8;
extern M2C_UNK func_02065198;

void *func_0206512c(void *arg0, s32 *arg1, s32 *arg2) {
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f3ca0;
    M2C_FIELD(arg0, s32 *, 8)      = (s32) *arg1;
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) *arg2;
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) M2C_FIELD(&data_020f3c4c, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 5;
    M2C_FIELD(arg0, s8 *, 0x24)    = 0;
    M2C_FIELD(arg0, s8 *, 0x28)    = 0;
    M2C_FIELD(arg0, s8 *, 0x34)    = 0;
    func_020c0bc8(arg0 + 0x38, 6, 4, &func_02065198, &func_0205b8c8);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0xD24;
    return arg0;
}
