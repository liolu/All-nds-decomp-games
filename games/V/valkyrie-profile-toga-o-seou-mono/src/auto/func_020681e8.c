/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02000fd0();
extern u16 data_020b8258;

s32 func_020681e8(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r2;
    s32 var_r3;
    s32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x43) == 0) {
        return 1;
    }
loop_3:
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x43);
    switch (temp_r0) {                              /* irregular */
        case 1:
            temp_r1   = M2C_FIELD(arg0, s32 *, 0x34);
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x38);
            if (temp_r1 == temp_r0_2) {
                M2C_FIELD(arg0, u8 *, 0x43) = 0U;
            } else {
                if (temp_r1 < temp_r0_2) {
                    M2C_FIELD(arg0, u8 *, 0x43) = 2U;
                    var_r0                      = temp_r0_2 - temp_r1;
                } else {
                    M2C_FIELD(arg0, u8 *, 0x43) = 3U;
                    var_r0                      = temp_r1 - temp_r0_2;
                }
                var_r0_2 = func_02000fd0(var_r0, (s32) M2C_FIELD(arg0, s16 *, 0x40));
                if (var_r0_2 == 0) {
                    var_r0_2 = 1;
                }
                M2C_FIELD(arg0, s32 *, 0x3C) = var_r0_2;
                goto loop_3;
            }
            break;
        case 2:
            var_r3 = (M2C_FIELD(arg0, s32 *, 0x3C) * data_020b8258) + M2C_FIELD(arg0, s32 *, 0x34);
            if (var_r3 >= M2C_FIELD(arg0, s32 *, 0x38)) {
                var_r3                      = M2C_FIELD(arg0, s32 *, 0x38);
                M2C_FIELD(arg0, u8 *, 0x43) = 0U;
            }
            M2C_FIELD(arg0, s32 *, 0x34) = var_r3;
            break;
        case 3:
            var_r2 = M2C_FIELD(arg0, s32 *, 0x34) - (M2C_FIELD(arg0, s32 *, 0x3C) * data_020b8258);
            if (var_r2 <= M2C_FIELD(arg0, s32 *, 0x38)) {
                var_r2                      = M2C_FIELD(arg0, s32 *, 0x38);
                M2C_FIELD(arg0, u8 *, 0x43) = 0U;
            }
            M2C_FIELD(arg0, s32 *, 0x34) = var_r2;
            break;
    }
    if (M2C_FIELD(arg0, u8 *, 0x43) == 0) {
        return 1;
    }
    return 0;
}
