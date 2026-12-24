/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02068858();
void func_02069178(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;

    M2C_FIELD(arg0, s32 *, 0x254) = arg2;
    var_r0                        = 0;
    switch (arg1) {                                 /* irregular */
        case 0:
            if ((arg2 >= 0) && (arg2 < 8) && (M2C_FIELD(arg0, s32 *, 0xC0) & (1 << arg2)) &&
                (temp_r1 = arg0 + (arg2 * 4), (arg3 < (s32) M2C_FIELD(temp_r1, s32 *, 0x80)))) {
                var_r0_2 = (arg3 * 0x54) + M2C_FIELD(temp_r1, s32 *, 0x60);
            } else {
                var_r0_2 = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x250)   = var_r0_2;
            M2C_FIELD(arg0, void **, 0x24C) = arg0;
            var_r0                          = func_02068858(arg0, arg2);
            break;
        case 1:
            if ((arg2 >= 0) && (arg2 < 8) && (M2C_FIELD(arg0, s32 *, 0x184) & (1 << arg2)) &&
                (temp_r1_2 = arg0 + (arg2 * 4), (arg3 < (s32) M2C_FIELD(temp_r1_2, s32 *, 0x144)))) {
                var_r0_3 = (arg3 * 0x54) + M2C_FIELD(temp_r1_2, s32 *, 0x124);
            } else {
                var_r0_3 = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x250)   = var_r0_3;
            temp_r0                         = arg0 + 0xC4;
            M2C_FIELD(arg0, void **, 0x24C) = temp_r0;
            var_r0                          = func_02068858(temp_r0, arg2);
            break;
        case 2:
            if ((arg2 >= 0) && (arg2 < 8) && (M2C_FIELD(arg0, s32 *, 0x248) & (1 << arg2)) &&
                (temp_r1_3 = arg0 + (arg2 * 4), (arg3 < (s32) M2C_FIELD(temp_r1_3, s32 *, 0x208)))) {
                var_r0_4 = (arg3 * 0x54) + M2C_FIELD(temp_r1_3, s32 *, 0x1E8);
            } else {
                var_r0_4 = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x250)   = var_r0_4;
            temp_r0_2                       = arg0 + 0x188;
            M2C_FIELD(arg0, void **, 0x24C) = temp_r0_2;
            var_r0                          = func_02068858(temp_r0_2, arg2);
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x278) = var_r0;
    M2C_FIELD(arg0, s32 *, 0x258) = 0;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0;
    M2C_FIELD(arg0, s32 *, 0x260) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x264) = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x288) = 0;
    M2C_FIELD(arg0, s32 *, 0x26C) = 0;
    M2C_FIELD(arg0, s32 *, 0x270) = 0;
    M2C_FIELD(arg0, u16 *, 0x28A) = 0xFFFF;
    M2C_FIELD(arg0, s32 *, 0x27C) = 0;
    M2C_FIELD(arg0, s32 *, 0x280) = -1;
    M2C_FIELD(arg0, s32 *, 0x268) = 0;
    M2C_FIELD(arg0, s32 *, 0x274) = (s32) M2C_FIELD(arg0, s32 *, 0x278);
    M2C_FIELD(arg0, s32 *, 0x284) = 0;
}
