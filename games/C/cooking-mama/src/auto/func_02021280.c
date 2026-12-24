/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0206e770();
s32 func_0202f368();
s32 func_0202b024();
s32 func_0202b014();
M2C_UNK func_0202bc4c();                 /* extern */
extern M2C_UNK data_020d43d8;

void func_02021280(void) {
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r5;
    void *temp_r0;

    temp_r5   = func_0206e770();
    temp_r0   = (void *) func_0202f368();
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x20);
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            M2C_FIELD(temp_r0, void **, 0x54) = (void *) func_0202b024(1, &data_020d43d8, 0xC, -1, 2);
            func_0202b014((s32) M2C_FIELD(temp_r0, void **, 0x54), 0x80, 0x68, 9);
            M2C_FIELD(temp_r0, void **, 0x58) = (void *) func_0202b024(1, &data_020d43d8, 0xD, -1, 0);
            func_0202b014((s32) M2C_FIELD(temp_r0, void **, 0x58), 0x80, 0x68, 9);
            M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20) + 1);
            return;
        case 1:
            if (M2C_FIELD(temp_r0, s32 *, 0x2C) != 0) {
                M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) + 1);
                temp_r1                         = M2C_FIELD(temp_r0, s32 *, 0x30);
                M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (temp_r1 + 1);
                if (temp_r1 > 0x20) {
                    M2C_FIELD(temp_r0, s32 *, 0x30) = 0x20;
                    M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
                } else {
                    M2C_FIELD(temp_r0, s32 *, 0x48) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) * 0xB6);
                }
            } else {
                M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) - 1);
                temp_r2                         = M2C_FIELD(temp_r0, s32 *, 0x30);
                M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (temp_r2 - 1);
                if (temp_r2 < -0x20) {
                    M2C_FIELD(temp_r0, s32 *, 0x30) = -0x20;
                    M2C_FIELD(temp_r0, s32 *, 0x2C) = 1;
                } else {
                    M2C_FIELD(temp_r0, s32 *, 0x48) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) * 0xB6);
                }
            }
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x54), s16 *, 0x10) = (s16) M2C_FIELD(temp_r0, s32 *, 0x48);
            if (M2C_FIELD(temp_r0, s32 *, 0x3C) != 0) {
                M2C_FIELD(temp_r0, s32 *, 0x40) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x40) + 1);
                if ((s32) M2C_FIELD(temp_r0, s32 *, 0x40) > 0x1F) {
                    M2C_FIELD(temp_r0, s32 *, 0x40) = 0x1F;
                    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
                }
            } else {
                M2C_FIELD(temp_r0, s32 *, 0x40) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x40) - 1);
                if ((s32) M2C_FIELD(temp_r0, s32 *, 0x40) < 0) {
                    M2C_FIELD(temp_r0, s32 *, 0x40) = 0;
                    M2C_FIELD(temp_r0, s32 *, 0x3C) = 1;
                }
            }
            if ((M2C_FIELD(temp_r5, u16 *, 4) == 1) && (M2C_FIELD(temp_r0, s32 *, 0x34) == 0)) {
                M2C_FIELD(temp_r0, s32 *, 0x1C) = 0x1F;
                M2C_FIELD(temp_r0, s32 *, 0x34) = 1;
            }
            if (M2C_FIELD(temp_r0, s32 *, 0x34) != 0) {
                M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) - 1);
                if ((s32) M2C_FIELD(temp_r0, s32 *, 0x1C) <= 0) {
                    M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20) + 1);
                }
                func_0202bc4c(M2C_FIELD(temp_r0, void **, 0x54), M2C_FIELD(temp_r0, s32 *, 0x1C));
                func_0202bc4c(M2C_FIELD(temp_r0, void **, 0x58), M2C_FIELD(temp_r0, s32 *, 0x1C));
                return;
            }
            func_0202bc4c(M2C_FIELD(temp_r0, void **, 0x58), M2C_FIELD(temp_r0, s32 *, 0x40));
            return;
    }
}
