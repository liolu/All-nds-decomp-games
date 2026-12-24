/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02060cf4(void *arg0, u32 arg1) {
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
    u32 var_r1;
    void *var_r2;

    var_r1 = arg1;
    if (var_r1 == 1) {
        var_r1 = 3;
    }
    var_r2 = M2C_FIELD(arg0, void **, 0);
    switch (var_r1) {
        case 0:
            if (var_r2 != NULL) {
                var_r3 = 0;
                do {
                    M2C_FIELD(var_r2, s16 *, 0x12) = 0x14D6;
                    M2C_FIELD(var_r2, s16 *, 0x14) = 0x14D6;
                    var_r3 += 1;
                    var_r2 += 0x18;
                } while (var_r3 < 6);
            }
            M2C_FIELD(arg0, s16 *, 0x1A) = 0x14D6;
            M2C_FIELD(arg0, s16 *, 0x1C) = 0x42C;
            return;
        case 1:
            if (var_r2 != NULL) {
                var_r3_2 = 0;
                do {
                    M2C_FIELD(var_r2, s16 *, 0x12) = 0x76AC;
                    M2C_FIELD(var_r2, s16 *, 0x14) = 0x76AC;
                    var_r3_2 += 1;
                    var_r2 += 0x18;
                } while (var_r3_2 < 6);
            }
            M2C_FIELD(arg0, s16 *, 0x1A) = 0x770F;
            M2C_FIELD(arg0, s16 *, 0x1C) = 0x4DA2;
            return;
        case 2:
            if (var_r2 != NULL) {
                var_r3_3 = 0;
                do {
                    M2C_FIELD(var_r2, s16 *, 0x12) = 0x4631;
                    M2C_FIELD(var_r2, s16 *, 0x14) = 0x4631;
                    var_r3_3 += 1;
                    var_r2 += 0x18;
                } while (var_r3_3 < 6);
            }
            M2C_FIELD(arg0, s16 *, 0x1A) = 0x7FFF;
            M2C_FIELD(arg0, s16 *, 0x1C) = 0x4E73;
            return;
        case 3:
            if (var_r2 != NULL) {
                var_r3_4 = 0;
                do {
                    M2C_FIELD(var_r2, s16 *, 0x12) = 0x2480;
                    M2C_FIELD(var_r2, s16 *, 0x14) = 0x2480;
                    var_r3_4 += 1;
                    var_r2 += 0x18;
                } while (var_r3_4 < 6);
            }
            M2C_FIELD(arg0, s16 *, 0x1A) = 0x14A5;
            M2C_FIELD(arg0, s16 *, 0x1C) = 0;
        /* fallthrough */
        default:
            return;
    }
}
