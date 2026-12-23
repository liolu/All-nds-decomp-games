/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203a0a8();                      /* extern */
M2C_UNK func_020ef360();                      /* extern */

void func_020ef2d0(void *arg0, void *arg1) {
    if ((M2C_FIELD(arg0, s32 *, 0x84) == 0) && (M2C_FIELD(arg0, s32 *, 0x88) == 0)) {
        func_0203a0a8(arg0 + 0x84);
        M2C_FIELD(arg0, s32 *, 0x90) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0x94) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
        M2C_FIELD(arg0, u8 *, 0x98)  = (u8) M2C_FIELD(arg1, u8 *, 0x14);
        M2C_FIELD(arg0, u8 *, 0x99)  = (u8) M2C_FIELD(arg1, u8 *, 0x15);
        M2C_FIELD(arg0, u8 *, 0x9A)  = (u8) M2C_FIELD(arg1, u8 *, 0x16);
        func_020ef360(arg0);
    }
}
