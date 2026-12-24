/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020b7774();                        /* extern */

void func_ov039_0222696c(void *arg0) {
    u32 temp_r0;

    temp_r0 = func_020b7774(0, 5);
    switch (temp_r0) {
        case 0:
            M2C_FIELD(arg0, s32 *, 0x14DC) = 0x3DB;
            M2C_FIELD(arg0, s8 *, 0x70C)   = 0;
            M2C_FIELD(arg0, u32 *, 0x14E0) = func_020b7774(2, 4);
            return;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x14DC) = 0x3DB;
            M2C_FIELD(arg0, s8 *, 0x70C)   = 1;
            M2C_FIELD(arg0, u32 *, 0x14E0) = func_020b7774(5, 8);
            return;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x14DC) = 0x3DD;
            M2C_FIELD(arg0, s8 *, 0x70C)   = 0;
            M2C_FIELD(arg0, u32 *, 0x14E0) = func_020b7774(2, 4);
            return;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x14DC) = 0x3DD;
            M2C_FIELD(arg0, s8 *, 0x70C)   = 1;
            M2C_FIELD(arg0, u32 *, 0x14E0) = func_020b7774(4, 7);
            return;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x14DC) = 0x3E5;
            M2C_FIELD(arg0, s8 *, 0x70C)   = 0;
            M2C_FIELD(arg0, u32 *, 0x14E0) = func_020b7774(2, 5);
        /* fallthrough */
        default:
            return;
    }
}
