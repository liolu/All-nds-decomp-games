/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0208374c();           /* extern */
extern M2C_UNK data_020fe578;

void func_0205e57c(void *arg0) {
    s16 temp_r0;
    s32 var_r5;
    s32 var_r6_2;
    s32 var_r6_3;
    s32 var_r8;
    void *temp_r1;
    void *var_r6;

    temp_r1 = M2C_FIELD(arg0, void **, 4);
    temp_r0 = M2C_FIELD(temp_r1, s16 *, 0x39C);
    if (temp_r0 == 1) {
        func_0208374c(&data_020fe578, arg0 + 8);
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0x39C) = 2;
        return;
    }
    if (temp_r0 == 3) {
        var_r8 = 0x29;
        do {
            func_0208374c(&data_020fe578, (void *) (((var_r8 - 0x28) * 0x24) + (s32) (arg0 + 8)));
            var_r8 += 1;
        } while (var_r8 < 0x2C);
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0x39C) = 4;
        return;
    }
    if (M2C_FIELD(temp_r1, s16 *, 0xC) == 4) {
        var_r5 = 0;
        if ((s32) M2C_FIELD(temp_r1, s16 *, 0x16) > 0) {
            var_r6 = arg0 + 8;
            do {
                func_0208374c(&data_020fe578, var_r6);
                var_r5 += 1;
                var_r6 += 0x24;
            } while (var_r5 < (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0x16));
        }
        var_r6_2 = 0;
        do {
            func_0208374c(&data_020fe578, (void *) (((M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0x16) + var_r6_2) * 0x24) +
                                                    (s32) (arg0 + 8)));
            var_r6_2 += 1;
        } while (var_r6_2 < 3);
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0xC) = 5;
        return;
    }
    var_r6_3 = 3;
    do {
        func_0208374c(&data_020fe578,
                      (void *) (((M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0x16) + var_r6_3) * 0x24) + (s32) (arg0 + 8)));
        var_r6_3 += 1;
    } while (var_r6_3 < 6);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0xE) = 5;
}
