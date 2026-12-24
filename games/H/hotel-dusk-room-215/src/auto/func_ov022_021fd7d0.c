#include "m2c.h"

M2C_UNK func_ov022_021fd67c();     /* extern */
extern M2C_UNK data_ov022_02201f00;

void func_ov022_021fd7d0(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r6;
    s32 var_r7;

    var_r6 = (arg1 - (s32) M2C_FIELD(&data_ov022_02201f00, f32 *, 8)) + 1;
    if (var_r6 > (s32) ((arg1 + (s32) M2C_FIELD(&data_ov022_02201f00, f32 *, 8)) - 1)) {
        return;
    }
    do {
        var_r7 = (arg2 - (s32) M2C_FIELD(&data_ov022_02201f00, f32 *, 8)) + 1;
        if (var_r7 <= (s32) ((arg2 + (s32) M2C_FIELD(&data_ov022_02201f00, f32 *, 8)) - 1)) {
            temp_r0 = var_r6 - arg1;
            do {
                temp_r1 = var_r7 - arg2;
                if ((f32) ((temp_r1 * temp_r1) + (temp_r0 * temp_r0)) <=
                    (M2C_FIELD(&data_ov022_02201f00, f32 *, 8) * M2C_FIELD(&data_ov022_02201f00, f32 *, 8))) {
                    func_ov022_021fd67c(arg0, var_r6, var_r7);
                }
                var_r7 += 1;
            } while (var_r7 <= (s32) ((arg2 + (s32) M2C_FIELD(&data_ov022_02201f00, f32 *, 8)) - 1));
        }
        var_r6 += 1;
    } while (var_r6 <= (s32) ((arg1 + (s32) M2C_FIELD(&data_ov022_02201f00, f32 *, 8)) - 1));
}
