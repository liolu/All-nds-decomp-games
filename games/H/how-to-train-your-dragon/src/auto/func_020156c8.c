/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020155c0();                   /* extern */
s32 func_020155e4();                   /* extern */
s32 func_0201560c();              /* extern */
s32 func_02015648();              /* extern */

void func_020156c8(void *arg0) {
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
            M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_r5 + func_020155c0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8),
                                                                       M2C_FIELD(arg0, s32 *, 0x1C)));
            var_r1                    = 1;
            if ((M2C_FIELD(arg0, s32 *, 4) & 1) != 1) {
                var_r1 = 0;
            }
            M2C_FIELD(arg0, s8 *, 0xC) = var_r1;
            break;
        case 1:
            temp_r5_2                  = M2C_FIELD(arg0, s32 *, 0x24);
            M2C_FIELD(arg0, s32 *, 0)  = (s32) (temp_r5_2 + func_020155e4(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8),
                                                                          M2C_FIELD(arg0, s32 *, 0x18)));
            M2C_FIELD(arg0, s8 *, 0xC) = 1;
            break;
        case 2:
            temp_r5_3 = M2C_FIELD(arg0, s32 *, 0x24);
            M2C_FIELD(arg0, s32 *, 0) =
                (s32) (temp_r5_3 + func_0201560c(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8),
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
                (s32) (temp_r5_4 + func_02015648(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8),
                                                 M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x18)));
            M2C_FIELD(arg0, s8 *, 0xC) = 0;
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
