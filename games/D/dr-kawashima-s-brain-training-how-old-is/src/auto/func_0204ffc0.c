/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02001cc4();
extern u32 data_020dda48;
extern u32 data_020dda54;
extern s32 data_020dda94;
extern M2C_UNK data_020ddc0c;
extern M2C_UNK data_020ddd8c;

void func_0204ffc0(s32 arg0) {
    s32 var_r2_2;
    M2C_UNK *var_r1_3;
    s32 var_r2;
    M2C_UNK *var_r1_2;
    u32 var_r1;
    s32 var_r4;

    var_r4 = arg0;
    var_r1 = data_020dda48;
    if (var_r1 == 0) {
        var_r1 = data_020dda54;
    }
    if (var_r4 == 0) {
        var_r4 = data_020dda94;
    }
    switch (var_r1) {
        case 0:
        case 1:
            if (var_r4 & 1) {
                func_02001cc4(0x0400006C, -0x10);
            }
            if (!(var_r4 & 2)) {
                return;
            }
            func_02001cc4(0x0400106C, -0x10);
            return;
        case 2:
            if (var_r4 & 1) {
                func_02001cc4(0x0400006C, 0x10);
            }
            if (!(var_r4 & 2)) {
                return;
            }
            func_02001cc4(0x0400106C, 0x10);
            return;
        case 3:
            if (var_r4 & 1) {
                func_02001cc4(0x0400006C, 0x10);
                var_r1_2 = &data_020ddc0c;
                var_r2   = 0;
                do {
                    M2C_FIELD(var_r1_2, s8 *, 0) = 0x10;
                    var_r2 += 1;
                    M2C_FIELD(var_r1_2, s8 *, 0xC0) = 0x10;
                    var_r1_2                        = (M2C_UNK *) ((s8 *) var_r1_2 + 1);
                } while (var_r2 < 0xC0);
            }
            if (!(var_r4 & 2)) {
                return;
            }
            func_02001cc4(0x0400106C, 0x10);
            var_r1_3 = &data_020ddd8c;
            var_r2_2 = 0;
            do {
                M2C_FIELD(var_r1_3, s8 *, 0) = 0x10;
                var_r2_2 += 1;
                M2C_FIELD(var_r1_3, s8 *, 0xC0) = 0x10;
                var_r1_3                        = (M2C_UNK *) ((s8 *) var_r1_3 + 1);
            } while (var_r2_2 < 0xC0);
            return;
    }
}
