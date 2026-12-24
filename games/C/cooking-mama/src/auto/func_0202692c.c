/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b024();
s32 func_0202b014();
void func_0202bb50();
M2C_UNK func_0202b1a0();                      /* extern */
M2C_UNK func_0202bc4c();                /* extern */
extern u32 data_020d4c64;
extern s32 data_020d4c6c;
extern s32 data_020d4c70;
extern M2C_UNK data_020d4ce0;

void func_0202692c(void) {
    void *temp_r0;
    s32 var_r5;
    void *temp_r0_3;
    s32 var_r5_2;
    void *temp_r0_4;
    void *var_r5_3;
    s32 var_r4;

    temp_r0 = (void *) func_0202f368();
    switch (M2C_FIELD(temp_r0, s32 *, 0x20)) {                            /* irregular */
        case 0x63:
            M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
            return;
        case 0x0:
            if ((data_020d4c6c == 1) || (data_020d4c6c == 3)) {
                M2C_FIELD(temp_r0, s32 *, 0x2C) = func_0202b024(3, &data_020d4ce0, -1, 0, 0x800);
                func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x2C), 0x80, 0x60, 2);
                M2C_FIELD(temp_r0, s32 *, 0x30) = func_0202b024(3, &data_020d4ce0, -1, 1, 0);
                func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x30), 0x80, 0x60, 1);
                M2C_FIELD(temp_r0, s32 *, 0x34) = func_0202b024(3, &data_020d4ce0, -1, 2, 0);
                func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x34), 0x80, 0x60, 1);
                M2C_FIELD(temp_r0, s32 *, 0x38) = func_0202b024(3, &data_020d4ce0, 2, -1, 8);
                func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x38), 0x80, 0x60, 3);
                func_0202bc4c(M2C_FIELD(temp_r0, s32 *, 0x38), 5);
                func_0202bb50(M2C_FIELD(temp_r0, s32 *, 0x38), 1);
            }
            if ((u32) (data_020d4c6c - 2) <= 1U) {
                M2C_FIELD(temp_r0, s32 *, 0x3C) = func_0202b024(3, &data_020d4ce0, -1, 3, 0x800);
                func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x3C), 0x80, 0x60, 2);
                M2C_FIELD(temp_r0, s32 *, 0x40) = func_0202b024(3, &data_020d4ce0, -1, 4, 0);
                func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x40), 0x80, 0x60, 1);
                M2C_FIELD(temp_r0, s32 *, 0x44) = func_0202b024(3, &data_020d4ce0, -1, 5, 0);
                func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x44), 0x80, 0x60, 1);
                M2C_FIELD(temp_r0, s32 *, 0x48) = func_0202b024(3, &data_020d4ce0, -1, 6, 0);
                func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x48), 0x80, 0x60, 1);
                M2C_FIELD(temp_r0, s32 *, 0x4C) = func_0202b024(3, &data_020d4ce0, 3, -1, 8);
                func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x4C), 0x80, 0x60, 3);
                func_0202bc4c(M2C_FIELD(temp_r0, s32 *, 0x4C), 5);
                func_0202bb50(M2C_FIELD(temp_r0, s32 *, 0x4C), 1);
            }
            M2C_FIELD(temp_r0, s32 *, 0x20) += 1;
            return;
        case 0x1:
            M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20) + 1);
            return;
        case 0x2:
            M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20) + 1);
            return;
        case 0x3:
            M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20) + 1);
            return;
        case 0x4:
            var_r5 = 0;
            do {
                temp_r0_3 = ((void **) ((s8 *) temp_r0 + 0x2C))[var_r5];
                if (temp_r0_3 != 0) {
                    func_0202b014(temp_r0_3, 0x80,
                                  (s32) (s16) (0x61 - ((s32) (data_020d4c64 + ((u32) data_020d4c64 >> 0x1F)) >> 1)),
                                  (s32) M2C_FIELD(temp_r0_3, s16 *, 0xA));
                }
                var_r5 += 1;
            } while (var_r5 < 9);
            if (data_020d4c70 != 5) {
                return;
            }
            var_r5_2 = 0;
            do {
                temp_r0_4 = ((void **) ((s8 *) temp_r0 + 0x2C))[var_r5_2];
                if (temp_r0_4 != 0) {
                    func_0202b014(temp_r0_4, 0x80,
                                  (s32) (s16) (0x60 - ((s32) (data_020d4c64 + ((u32) data_020d4c64 >> 0x1F)) >> 1)),
                                  (s32) M2C_FIELD(temp_r0_4, s16 *, 0xA));
                }
                var_r5_2 += 1;
            } while (var_r5_2 < 9);
            M2C_FIELD(temp_r0, s32 *, 0x20) += 1;
            return;
        case 0x5:
            M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20) + 1);
            return;
        case 0x6:
            M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20) + 1);
            return;
        case 0x7:
            if ((data_020d4c70 != 9) && (data_020d4c70 != 1)) {
                return;
            }
            var_r5_3 = temp_r0 + 0x2C;
            var_r4   = 0;
            do {
                func_0202b1a0(var_r5_3);
                var_r4 += 1;
                var_r5_3 += 4;
            } while (var_r4 < 0x14);
            M2C_FIELD(temp_r0, s32 *, 0x20) = 0x63;
            return;
    }
}
