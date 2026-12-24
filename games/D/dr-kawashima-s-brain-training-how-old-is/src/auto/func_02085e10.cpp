/* compiler: 1.2/sp3 */
#include "m2c.h"
extern "C" {
s32 func_02085594(...);
s32 func_02085960(...);
s32 func_0208c898(...);
s32 func_0208c83c(...);
void func_02085e10(s8 *arg0, u16 *arg1, s8 *arg2, s32 *arg3, s32 arg4) {
    s32 var_r10;
    s32 temp_r9;
    s8 **temp_r9_2;
    u16 temp_r3;
    u8 temp_r2;
    s32 var_r1;
    s32 var_r1_2;
    u8 temp_r1;
    s8 *temp_r1_2;
    s32 temp_r0_3;
    u16 temp_r0_2;
    u16 temp_r0_4;
    s8 *temp_r0;

loop_1:
    M2C_FIELD(arg0, s32 *, 0x68) -= (M2C_FIELD(arg0, s32 *, 0x1C) + arg4);
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x7C));
    M2C_FIELD(arg0, s32 *, 0x80) += 1;
    temp_r0 = (s8 *) (M2C_FIELD(arg0, s8 **, 4));
    if (M2C_FIELD(temp_r0, s8 *, 1) == 0xA) {
        M2C_FIELD(arg0, s8 **, 4) += 1;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x68) < (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
            *arg1 = 0xFFFF;
            return;
        }
        goto loop_1;
    }
    if (M2C_FIELD(*M2C_FIELD(arg0, s8 ***, 0x44), u8 *, 7) == 0) {
        temp_r1 = (u8) (M2C_FIELD(temp_r0, u8 *, -2));
        temp_r2 = (u8) (M2C_FIELD(temp_r0, u8 *, -1));
        if ((temp_r1 == 0xE2) && (temp_r2 == 0x80) &&
            ((temp_r3 = *arg1, (temp_r3 == 0x2014)) || ((u32) (u16) (temp_r3 + 0xDFE4) <= 1U))) {
            M2C_FIELD(arg0, s8 **, 4) -= 2;
        } else if ((u32) (u8) (temp_r2 + 0x3E) <= 1U) {
            M2C_FIELD(arg0, s8 **, 4) -= 1;
        } else {
            temp_r0_2 = (u16) (*arg1);
            if ((temp_r0_2 == 0x152) || (temp_r0_2 == 0x153) || (temp_r0_2 == 0x2C6) || (temp_r0_2 == 0x2DC) ||
                (((u32) (u8) (temp_r1 + 0xE0) <= 1U) && ((u32) temp_r2 >= 0x10U) && ((u32) temp_r2 < 0x20U) &&
                 (temp_r2 != 0x1A))) {
                M2C_FIELD(arg0, s8 **, 4) -= 1;
            } else if (temp_r0_2 == 0x153) {
                M2C_FIELD(arg0, s8 **, 4) -= 1;
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xB0) != 0) {
        var_r1 = (s32) (0);
    } else {
        var_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x20));
    }
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (var_r1);
    M2C_FIELD(arg0, s32 *, 0x88) = (s32) (func_02085594(arg0));
    temp_r9                      = (s32) (M2C_FIELD(arg0, s32 *, 0xB4));
    temp_r0_3                    = (s32) (func_02085960(arg0, (s32) M2C_FIELD(arg0, s8 **, 4), arg1));
    if ((M2C_FIELD(arg0, s32 *, 0x40) != 1) || (temp_r9 != 0) || (M2C_FIELD(arg0, s32 *, 0xB4) == 0) ||
        ((s32) M2C_FIELD(arg0, s32 *, 0x68) >= (s32) M2C_FIELD(arg0, s32 *, 0xC))) {
        M2C_FIELD(arg0, s8 **, 4) = (s8 *) ((s8 *) temp_r0_3);
    }
    temp_r9_2 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x44));
    var_r10   = (s32) (func_0208c898(temp_r9_2, (s32) *arg1));
    if (var_r10 == 0xFFFF) {
        var_r10 = (s32) ((s32) M2C_FIELD(*temp_r9_2, u16 *, 2));
    }
    M2C_FIELD(arg2, s32 *, 0) = (s32) (func_0208c83c(temp_r9_2, var_r10));
    temp_r1_2                 = (s8 *) (M2C_FIELD(*temp_r9_2, s8 **, 8));
    M2C_FIELD(arg2, s32 *, 4) = (s32) ((s32) ((var_r10 * M2C_FIELD(temp_r1_2, u16 *, 2)) + (s32) (temp_r1_2 + 8)));
    temp_r0_4                 = (u16) (*arg1);
    if (temp_r0_4 == 0x20) {
        *arg3 = M2C_FIELD(arg0, s32 *, 0x88);
        return;
    }
    if (temp_r0_4 == 0xA) {
        *arg3 = 0;
        M2C_FIELD(arg0, s32 *, 0x68) -= (M2C_FIELD(arg0, s32 *, 0x1C) + arg4);
        M2C_FIELD(arg0, s32 *, 0x6C) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x7C));
        M2C_FIELD(arg0, s32 *, 0x80) += 1;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB0) != 0) {
        var_r1_2 = (s32) (0);
    } else {
        var_r1_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x24));
    }
    *arg3 = M2C_FIELD(M2C_FIELD(arg2, s32 *, 0), s8 *, 2) + var_r1_2;
}
}
