#include "m2c.h"
extern "C" {
void func_02084988(...);
extern M2C_UNK data_020fe578;

void func_ov037_021fde90(s8 *arg0) {
    s32 var_r9;
    s16 var_r10;
    s32 temp_r1;

    var_r9 = (s32) (M2C_FIELD(arg0, s32 *, 0x2AC) - 0x800);
    func_02084988((s32) &data_020fe578, 1, 1, -0x1000, var_r9 - 0x2040, 0x1000, var_r9, 0x1029,
                  (s32) M2C_FIELD(arg0, s16 *, 0x2B8), 0x29, 0, 0x7FFF, 0);
    var_r10 = (s16) (0);
    do {
        temp_r1 = (s32) (M2C_FIELD(arg0, s16 *, 0x2B8) - var_r10);
        if (temp_r1 > 0) {
            func_02084988((s32) &data_020fe578, 1, 1, -0x1000, var_r9, 0x1000, var_r9 + 0x40, 0x1029, (s32) (s16) temp_r1,
                          var_r10 + 0xA, 0, 0x7FFF, 0);
        }
        var_r10 += 1;
        var_r9 += 0x40;
    } while ((s32) var_r10 < 0x1F);
}
}
