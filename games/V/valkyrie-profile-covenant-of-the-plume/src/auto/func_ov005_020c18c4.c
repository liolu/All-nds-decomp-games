/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02000fd0();
extern u16 data_020b8258;

void func_ov005_020c18c4(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r2;
    s32 var_r3;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x313);
    switch (temp_r0) {
        case 0:
            temp_r2 = M2C_FIELD(arg0, s32 *, 0x44);
            temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2D0), s32 *, 0);
            if (temp_r2 == temp_r1) {
                M2C_FIELD(arg0, s8 *, 0x312) = 0;
                M2C_FIELD(arg0, u8 *, 0x313) = 0U;
                return;
            }
            if (temp_r2 < temp_r1) {
                M2C_FIELD(arg0, u8 *, 0x313) = 1U;
                var_r0                       = temp_r1 - temp_r2;
            } else {
                M2C_FIELD(arg0, u8 *, 0x313) = 2U;
                var_r0                       = temp_r2 - temp_r1;
            }
            var_r0_2 = func_02000fd0(var_r0, (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x2D0), u16 *, 4));
            if (var_r0_2 == 0) {
                var_r0_2 = 1;
            }
            M2C_FIELD(arg0, s32 *, 0x304) = var_r0_2;
            return;
        case 1:
            var_r3    = (M2C_FIELD(arg0, s32 *, 0x304) * data_020b8258) + M2C_FIELD(arg0, s32 *, 0x44);
            temp_r1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2D0), s32 *, 0);
            if (var_r3 >= temp_r1_2) {
                M2C_FIELD(arg0, s8 *, 0x312) = 0;
                var_r3                       = temp_r1_2;
                M2C_FIELD(arg0, u8 *, 0x313) = 0U;
            }
            M2C_FIELD(arg0, s32 *, 0x44) = var_r3;
            return;
        case 2:
            var_r2    = M2C_FIELD(arg0, s32 *, 0x44) - (M2C_FIELD(arg0, s32 *, 0x304) * data_020b8258);
            temp_r1_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2D0), s32 *, 0);
            if (var_r2 <= temp_r1_3) {
                M2C_FIELD(arg0, s8 *, 0x312) = 0;
                var_r2                       = temp_r1_3;
                M2C_FIELD(arg0, u8 *, 0x313) = 0U;
            }
            M2C_FIELD(arg0, s32 *, 0x44) = var_r2;
            return;
    }
}
