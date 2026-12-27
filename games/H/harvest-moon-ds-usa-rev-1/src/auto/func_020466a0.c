/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_020305bc();                            /* extern */
M2C_UNK func_02046a34(void *, s32);                 /* extern */
M2C_UNK func_020c7928(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020cb74c(M2C_UNK, M2C_UNK);            /* extern */
extern s32 data_021ca530;
extern u8 data_021cba94;
extern u16 data_021cba9c;
extern u16 data_021cbaa0;

void func_020466a0(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;

    func_020305bc();
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x3830);
    switch (temp_r1) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, s32 *, 0x3834) == 0) {
                M2C_FIELD(arg0, s32 *, 0x3834) = 1;
            }
            if ((M2C_FIELD(arg0, s32 *, 0x3834) == 1) && (data_021cba94 & 8)) {
                temp_r1_2 = (s32) data_021cbaa0 >> 3;
                if ((temp_r1_2 >= 8) && (temp_r1_2 < 0x1A)) {
                    temp_r4 = (s32) (((s32) data_021cba9c >> 3) - 0xA) >> 1;
                    if ((temp_r4 >= 0) && (temp_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x3848))) {
                        func_020cb74c(0x6D, 2);
                        func_02046a34(arg0, ((s32) M2C_FIELD(arg0, u16 *, 0x323C) >> 4) + 3 + temp_r4);
                        data_021ca530                  = M2C_FIELD((arg0 + (temp_r4 * 4)), s32 *, 0x384C);
                        M2C_FIELD(arg0, s32 *, 0x3834) = 2;
                    }
                }
            }
            if (M2C_FIELD(arg0, s32 *, 0x3834) != 2) {
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x3830) = 1;
            M2C_FIELD(arg0, s32 *, 0x3834) = 0;
            return;
        case 1:
            if (M2C_FIELD(arg0, s32 *, 0x3834) == 0) {
                M2C_FIELD(arg0, s8 *, 0x3840)  = 1;
                M2C_FIELD(arg0, s32 *, 0x383C) = 0;
                M2C_FIELD(arg0, s32 *, 0x3834) = 1;
            }
            if (M2C_FIELD(arg0, s32 *, 0x3834) == 1) {
                if (M2C_FIELD(arg0, s32 *, 0x383C) == 0x1E) {
                    M2C_FIELD(arg0, s32 *, 0x3834) = 2;
                }
                M2C_FIELD(arg0, s32 *, 0x383C) = (s32) (M2C_FIELD(arg0, s32 *, 0x383C) + 1);
            }
            if (M2C_FIELD(arg0, s32 *, 0x3834) != 2) {
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x3830) = 2;
            M2C_FIELD(arg0, s32 *, 0x3834) = 0;
            return;
        case 2:
            if (M2C_FIELD(arg0, s32 *, 0x3834) == 0) {
                M2C_FIELD(arg0, s32 *, 0x3834) = 1;
            }
            if (M2C_FIELD(arg0, s32 *, 0x3834) == 1) {
                M2C_FIELD(arg0, s32 *, 0x3834) = 2;
            }
            if (M2C_FIELD(arg0, s32 *, 0x3834) != 2) {
                return;
            }
            func_020c7928(6, 1, 0);
            M2C_FIELD(arg0, s32 *, 0x3218) = 0x7E;
            M2C_FIELD(arg0, s32 *, 0x3834) = 0;
            return;
    }
}
