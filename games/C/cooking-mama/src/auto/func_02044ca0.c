/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_02044c4c();
extern M2C_UNK data_0210ebfc;

s32 func_02044ca0(s32 arg0) {
    s16 temp_r2;
    s16 temp_r2_2;
    s16 temp_r3;
    s16 temp_r3_2;
    s32 temp_r4;
    s32 var_r7;

    temp_r4 = func_0202f368();
    temp_r3 = M2C_FIELD(M2C_FIELD(&data_0210ebfc, void **, 0x328), s16 *, 6);
    temp_r2 = M2C_FIELD(M2C_FIELD(&data_0210ebfc, void **, 0), s16 *, 6);
    if (((s32) (temp_r3 - arg0) < (s32) (temp_r2 - 0x60)) || ((s32) (temp_r2 + 0x60) < (s32) (temp_r3 + arg0)) ||
        (temp_r3_2 = M2C_FIELD(M2C_FIELD(&data_0210ebfc, void **, 0x328), s16 *, 8),
         temp_r2_2 = M2C_FIELD(M2C_FIELD(&data_0210ebfc, void **, 0), s16 *, 8),
         ((s32) (temp_r3_2 - arg0) < (s32) (temp_r2_2 - 0x30))) ||
        ((s32) (temp_r2_2 + 0x30) < (s32) (temp_r3_2 + arg0))) {
        return 0;
    }
    var_r7 = 0;
    if ((s32) M2C_FIELD(temp_r4, s16 *, 0x2C) > 0) {
        do {
            if ((var_r7 != M2C_FIELD(temp_r4, s16 *, 0x2C)) &&
                (func_02044c4c(*((M2C_UNK *) ((s8 *) &data_0210ebfc + ((var_r7 + 0x66) * 4))),
                               (s32) M2C_FIELD(&data_0210ebfc, void **, 0x328), arg0, arg0) != 0)) {
                return 0;
            }
            var_r7 += 1;
        } while (var_r7 < (s32) M2C_FIELD(temp_r4, s16 *, 0x2C));
    }
    return 1;
}
