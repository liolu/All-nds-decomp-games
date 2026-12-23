/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201c964();                   /* extern */
s32 func_0201c988();                   /* extern */
s32 func_0201c9b0();              /* extern */
s32 func_0201c9ec();              /* extern */

void func_0201ca6c(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s8 var_r1;
    s8 var_r1_2;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x14);
    switch (temp_r0) {
        default:
        case 0:
            temp_r5                   = M2C_FIELD(arg0, s32 *, 0x24);
            M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_r5 + func_0201c964(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8),
                                                                       M2C_FIELD(arg0, s32 *, 0x1C)));
            var_r1                    = 1;
            if ((M2C_FIELD(arg0, s32 *, 4) & 1) != 1) {
                var_r1 = 0;
            }
            M2C_FIELD(arg0, s8 *, 0xC) = var_r1;
            break;
        case 1:
            temp_r5_2                  = M2C_FIELD(arg0, s32 *, 0x24);
            M2C_FIELD(arg0, s32 *, 0)  = (s32) (temp_r5_2 + func_0201c988(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8),
                                                                          M2C_FIELD(arg0, s32 *, 0x18)));
            M2C_FIELD(arg0, s8 *, 0xC) = 1;
            break;
        case 2:
            temp_r5_3 = M2C_FIELD(arg0, s32 *, 0x24);
            M2C_FIELD(arg0, s32 *, 0) =
                (s32) (temp_r5_3 + func_0201c9b0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8),
                                                 M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x18)));
            var_r1_2 = 1;
            if (M2C_FIELD(arg0, s32 *, 4) & 1) {
                var_r1_2 = 0;
            }
            M2C_FIELD(arg0, s8 *, 0xC) = var_r1_2;
            break;
        case 3:
            temp_r5_4 = M2C_FIELD(arg0, s32 *, 0x24);
            M2C_FIELD(arg0, s32 *, 0) =
                (s32) (temp_r5_4 + func_0201c9ec(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8),
                                                 M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x18)));
            M2C_FIELD(arg0, s8 *, 0xC) = 0;
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
