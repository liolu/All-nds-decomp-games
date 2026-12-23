/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02047cf8(void *arg0, void *arg1) {
    if ((M2C_FIELD(arg0, s32 *, 0x30) != M2C_FIELD(arg1, s32 *, 0x30)) ||
        (M2C_FIELD(arg0, s32 *, 0x34) != M2C_FIELD(arg1, s32 *, 0x34)) ||
        (M2C_FIELD(arg0, s32 *, 0x38) != M2C_FIELD(arg1, s32 *, 0x38)) ||
        (M2C_FIELD(arg0, s32 *, 0x3C) != M2C_FIELD(arg1, s32 *, 0x3C)) ||
        (M2C_FIELD(arg0, s32 *, 0) != M2C_FIELD(arg1, s32 *, 0)) || (M2C_FIELD(arg0, s32 *, 4) != M2C_FIELD(arg1, s32 *, 4)) ||
        (M2C_FIELD(arg0, s32 *, 8) != M2C_FIELD(arg1, s32 *, 8)) ||
        (M2C_FIELD(arg0, s32 *, 0xC) != M2C_FIELD(arg1, s32 *, 0xC)) ||
        (M2C_FIELD(arg0, s32 *, 0x10) != M2C_FIELD(arg1, s32 *, 0x10)) ||
        (M2C_FIELD(arg0, s32 *, 0x14) != M2C_FIELD(arg1, s32 *, 0x14)) ||
        (M2C_FIELD(arg0, s32 *, 0x18) != M2C_FIELD(arg1, s32 *, 0x18)) ||
        (M2C_FIELD(arg0, s32 *, 0x1C) != M2C_FIELD(arg1, s32 *, 0x1C)) ||
        (M2C_FIELD(arg0, s32 *, 0x20) != M2C_FIELD(arg1, s32 *, 0x20)) ||
        (M2C_FIELD(arg0, s32 *, 0x24) != M2C_FIELD(arg1, s32 *, 0x24)) ||
        (M2C_FIELD(arg0, s32 *, 0x28) != M2C_FIELD(arg1, s32 *, 0x28)) ||
        (M2C_FIELD(arg0, s32 *, 0x2C) != M2C_FIELD(arg1, s32 *, 0x2C))) {
        return 1;
    }
    return 0;
}
