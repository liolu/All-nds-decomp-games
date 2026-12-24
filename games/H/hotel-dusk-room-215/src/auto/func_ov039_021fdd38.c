#include "m2c.h"

s32 func_0200985c();            /* extern */
M2C_UNK func_020264d8();             /* extern */
M2C_UNK func_02026594();                         /* extern */
M2C_UNK func_02026c20();             /* extern */
s32 func_0202778c();                 /* extern */
M2C_UNK func_0207ee6c(); /* extern */
M2C_UNK func_0207ef2c();             /* extern */
M2C_UNK func_ov039_021fd828(); /* extern */
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_ov039_021fecc8;

void func_ov039_021fdd38(void *arg0) {
    s16 temp_r1;
    s16 temp_r1_2;
    s16 temp_r2;

    func_02026594(arg0 + 0xC);
    temp_r2 = M2C_FIELD(arg0, s16 *, 0x2BE);
    switch (temp_r2) {                              /* irregular */
        case 0:
            temp_r1 = M2C_FIELD(arg0, s16 *, 0x2C0);
            if ((s32) temp_r1 > 0xE4) {
                M2C_FIELD(arg0, s16 *, 0x2C0) = (s16) (temp_r1 - 1);
            } else {
                M2C_FIELD(arg0, s16 *, 0x2BE) = (s16) (temp_r2 + 1);
            }
            func_0207ef2c(arg0 + 0x2CC, 0);
            func_0207ee6c(arg0 + 0x2CC, 0, 0x80000000, 0x24, (s32) M2C_FIELD(arg0, s16 *, 0x2C0), 0, 1, 0);
            return;
        case 1:
            if (func_0200985c(&data_020fd85a, &data_ov039_021fecc8) != 0) {
                func_ov039_021fd828(arg0, 6, 0xA, 0);
                M2C_FIELD(arg0, s8 *, 0x33A)  = 1;
                M2C_FIELD(arg0, s16 *, 0x4B8) = 0;
                M2C_FIELD(arg0, s32 *, 0x4B0) = 0;
                M2C_FIELD(arg0, s32 *, 0x4B4) = 0;
                M2C_FIELD(arg0, s8 *, 0x2C2)  = 1;
                M2C_FIELD(arg0, s16 *, 0x2C4) = 0;
                M2C_FIELD(arg0, s8 *, 0x33C)  = 0;
            }
            if (M2C_FIELD(arg0, u8 *, 0x339) != 0) {
                return;
            }
            if (func_0202778c(arg0 + 0xC, 5) == 0) {
                return;
            }
            if (M2C_FIELD(arg0, s16 *, 0x14DE) != 0) {
                return;
            }
            func_02026c20(arg0 + 0xC, 0x3C);
            func_020264d8(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x2AE) = 4;
            M2C_FIELD(arg0, s16 *, 0x2BE) = (s16) (M2C_FIELD(arg0, s16 *, 0x2BE) + 1);
            M2C_FIELD(arg0, s8 *, 0x2C2)  = 1;
            return;
        case 2:
            temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x2C0);
            if ((s32) temp_r1_2 < 0x100) {
                M2C_FIELD(arg0, s16 *, 0x2C0) = (s16) (temp_r1_2 + 1);
            }
            func_0207ef2c(arg0 + 0x2CC, 0);
            func_0207ee6c(arg0 + 0x2CC, 0, 0x80000000, 0x24, (s32) M2C_FIELD(arg0, s16 *, 0x2C0), 0, 1, 0);
            return;
    }
}
