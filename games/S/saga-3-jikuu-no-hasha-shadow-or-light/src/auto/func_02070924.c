/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020a96ac();              /* extern */

void *func_02070924(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    func_020a96ac(arg0 + 0xC, arg1 + 0xC);
    func_020a96ac(arg0 + 0x1C, arg1 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 0x30);
    return arg0;
}
