/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201b04c();    /* extern */
extern M2C_UNK func_020368a0;

void func_020368a8(void *arg0) {
    func_0201b04c(arg0, 0, 0x78);
    M2C_FIELD(arg0, s32 *, 0xC)       = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 0xF);
    M2C_FIELD(arg0, s32 *, 8)         = -1;
    M2C_FIELD(arg0, s32 *, 0x60)      = 0x1E;
    M2C_FIELD(arg0, s32 *, 0x64)      = 5;
    M2C_FIELD(arg0, s32 *, 0x70)      = 0x1E;
    M2C_FIELD(arg0, s32 *, 0x74)      = 5;
    M2C_FIELD(arg0, s32 *, 0x48)      = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x50)      = 0;
    M2C_FIELD(arg0, s32 *, 0x54)      = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x38)      = 0;
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    M2C_FIELD(arg0, s32 *, 0x40)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &func_020368a0;
}
