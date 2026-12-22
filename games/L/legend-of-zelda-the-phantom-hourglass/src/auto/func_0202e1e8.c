#include "m2c.h"

void func_0202e1e8(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_4;
    u16 temp_r1;

    M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) & ~5);
    if ((M2C_FIELD(arg0, u16 *, 0) == 1) && (M2C_FIELD(arg0, u16 *, 2) & 8)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 4));
    temp_r1                   = M2C_FIELD(arg0, u16 *, 0);
    switch (temp_r1) {                              /* irregular */
        case 0:
            if ((s32) M2C_FIELD(arg0, s32 *, 8) < (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
            loop_7:
                M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) | 3);
                temp_r2                   = M2C_FIELD(arg0, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0xC);
                if (temp_r2 > 0) {
                    temp_r2_2                 = M2C_FIELD(arg0, s32 *, 8) + temp_r2;
                    M2C_FIELD(arg0, s32 *, 8) = temp_r2_2;
                    if (temp_r2_2 < (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
                        goto loop_7;
                    }
                }
            }
            if ((s32) M2C_FIELD(arg0, s32 *, 8) < (s32) M2C_FIELD(arg0, s32 *, 0x10)) {
                return;
            }
        loop_11:
            M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) | 3);
            temp_r2_3                 = M2C_FIELD(arg0, s32 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x14);
            if (temp_r2_3 <= 0) {
                return;
            }
            temp_r2_4                 = M2C_FIELD(arg0, s32 *, 8) - temp_r2_3;
            M2C_FIELD(arg0, s32 *, 8) = temp_r2_4;
            if (temp_r2_4 < (s32) M2C_FIELD(arg0, s32 *, 0x10)) {
                return;
            }
            goto loop_11;
        case 1:
            if ((s32) M2C_FIELD(arg0, s32 *, 8) <= (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
                M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) | 0xC);
                M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
            }
            if ((s32) M2C_FIELD(arg0, s32 *, 8) < (s32) M2C_FIELD(arg0, s32 *, 0x10)) {
                return;
            }
            M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) | 0xC);
            M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
            return;
    }
}
