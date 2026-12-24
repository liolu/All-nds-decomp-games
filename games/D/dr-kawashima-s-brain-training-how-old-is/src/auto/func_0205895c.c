/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0204dfa0();                         /* extern */

void func_0205895c(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (((s32) M2C_FIELD(arg0, s32 *, 0x140) > 1) && ((s32) M2C_FIELD(arg0, s32 *, 0x14C) < 4)) {
                M2C_FIELD(arg0, s32 *, 0x150) = (s32) (func_0204dfa0(3) + 1);
                M2C_FIELD(arg0, s32 *, 0x154) = (s32) (func_0204dfa0(3) + 1);
            } else if (((func_0204dfa0(2) != 0) || ((s32) M2C_FIELD(arg0, s32 *, 0x94) >= 9)) &&
                       ((s32) M2C_FIELD(arg0, s32 *, 0x94) > 0)) {
                M2C_FIELD(arg0, s32 *, 0x150) = 0;
                M2C_FIELD(arg0, s32 *, 0x154) = (s32) (func_0204dfa0(3) + 1);
            } else {
                M2C_FIELD(arg0, s32 *, 0x150) = (s32) (func_0204dfa0(4) + 2);
                M2C_FIELD(arg0, s32 *, 0x154) = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x158) = 0;
            M2C_FIELD(arg0, s32 *, 0x15C) = 0;
            break;
        case 1:
            if (((s32) M2C_FIELD(arg0, s32 *, 0x140) > 1) && ((s32) M2C_FIELD(arg0, s32 *, 0x14C) < 4)) {
                M2C_FIELD(arg0, s32 *, 0x150) = (s32) (func_0204dfa0(3) + 1);
                M2C_FIELD(arg0, s32 *, 0x154) = (s32) (func_0204dfa0(3) + 1);
                if (func_0204dfa0(2) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x158) = 0;
                    M2C_FIELD(arg0, s32 *, 0x15C) = (s32) (func_0204dfa0(2) + 1);
                } else {
                    M2C_FIELD(arg0, s32 *, 0x158) = (s32) (func_0204dfa0(3) + 2);
                    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0x150) = (s32) (func_0204dfa0(3) + 1);
                M2C_FIELD(arg0, s32 *, 0x154) = (s32) (func_0204dfa0(3) + 1);
                M2C_FIELD(arg0, s32 *, 0x158) = 0;
                M2C_FIELD(arg0, s32 *, 0x15C) = 0;
            }
            break;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x15C);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp_r1 < (s32) (M2C_FIELD(arg0, s32 *, 0x154) + temp_r2)) {
        M2C_FIELD(arg0, s32 *, 0x154) = (s32) (temp_r1 - temp_r2);
        temp_r2_2                     = M2C_FIELD(arg0, s32 *, 0x154);
        if (temp_r2_2 < 0) {
            M2C_FIELD(arg0, s32 *, 0x15C) = (s32) (M2C_FIELD(arg0, s32 *, 0x15C) + temp_r2_2);
            M2C_FIELD(arg0, s32 *, 0x154) = 0;
            if ((s32) M2C_FIELD(arg0, s32 *, 0x15C) < 0) {
                M2C_FIELD(arg0, s32 *, 0x15C) = 0;
            }
        }
    }
    temp_r2_3 = M2C_FIELD(arg0, s32 *, 0x94);
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x158);
    if ((s32) (temp_r1_2 + (temp_r2_3 + M2C_FIELD(arg0, s32 *, 0x150))) >= 0xA) {
        M2C_FIELD(arg0, s32 *, 0x150) = (s32) ((9 - temp_r2_3) - temp_r1_2);
        temp_r2_4                     = M2C_FIELD(arg0, s32 *, 0x150);
        if (temp_r2_4 < 0) {
            M2C_FIELD(arg0, s32 *, 0x158) = (s32) (M2C_FIELD(arg0, s32 *, 0x158) + temp_r2_4);
            M2C_FIELD(arg0, s32 *, 0x150) = 0;
            if ((s32) M2C_FIELD(arg0, s32 *, 0x158) < 0) {
                M2C_FIELD(arg0, s32 *, 0x158) = 0;
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(arg0, s32 *, 0x178) = 0;
}
