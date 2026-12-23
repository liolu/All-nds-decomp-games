/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020693b4();                    /* extern */
M2C_UNK func_0206ab7c();                         /* extern */
extern s32 data_020ba104;

void func_02066bc0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        M2C_FIELD(arg0, u8 *, 0x10) = 0U;
        func_020693b4(data_020ba104, M2C_FIELD(arg0, s32 *, 0xC));
        M2C_FIELD(arg0, s32 *, 0xC) = -1;
        M2C_FIELD(arg0, s32 *, 4)   = -1;
        func_0206ab7c(M2C_FIELD(arg0, s32 *, 8));
        M2C_FIELD(arg0, s32 *, 8)    = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = -1;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s8 *, 0x11)  = 0;
    }
}
