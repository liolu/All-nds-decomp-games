/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02000fd0();
extern u16 data_020b8258;

void func_0207cac8(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r2;
    s32 var_r3;
    s32 temp_r0;

loop_1:
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x114);
    switch (temp_r0) {                              /* irregular */
        case 1:
            temp_r1   = M2C_FIELD(arg0, s32 *, 0x100);
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x104);
            if (temp_r1 == temp_r0_2) {
                M2C_FIELD(arg0, u8 *, 0x114) = 0U;
            } else {
                if (temp_r1 < temp_r0_2) {
                    M2C_FIELD(arg0, u8 *, 0x114) = 2U;
                    var_r0                       = temp_r0_2 - temp_r1;
                } else {
                    M2C_FIELD(arg0, u8 *, 0x114) = 3U;
                    var_r0                       = temp_r1 - temp_r0_2;
                }
                var_r0_2 = func_02000fd0(var_r0, (s32) M2C_FIELD(arg0, s16 *, 0x10E));
                if (var_r0_2 == 0) {
                    var_r0_2 = 1;
                }
                M2C_FIELD(arg0, s32 *, 0x108) = var_r0_2;
                goto loop_1;
            }
            break;
        case 2:
            var_r3 = (M2C_FIELD(arg0, s32 *, 0x108) * data_020b8258) + M2C_FIELD(arg0, s32 *, 0x100);
            if (var_r3 >= M2C_FIELD(arg0, s32 *, 0x104)) {
                var_r3                       = M2C_FIELD(arg0, s32 *, 0x104);
                M2C_FIELD(arg0, u8 *, 0x114) = 0U;
            }
            M2C_FIELD(arg0, s32 *, 0x100) = var_r3;
            break;
        case 3:
            var_r2 = M2C_FIELD(arg0, s32 *, 0x100) - (M2C_FIELD(arg0, s32 *, 0x108) * data_020b8258);
            if (var_r2 <= M2C_FIELD(arg0, s32 *, 0x104)) {
                var_r2                       = M2C_FIELD(arg0, s32 *, 0x104);
                M2C_FIELD(arg0, u8 *, 0x114) = 0U;
            }
            M2C_FIELD(arg0, s32 *, 0x100) = var_r2;
            break;
    }
    M2C_FIELD(arg0, s16 *, 0xA4) = (s16) M2C_FIELD(arg0, s32 *, 0x100);
}
