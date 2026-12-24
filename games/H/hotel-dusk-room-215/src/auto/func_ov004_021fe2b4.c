#include "m2c.h"

M2C_UNK func_0209940c();              /* extern */

void func_ov004_021fe2b4(void *arg0, void *arg1, f32 arg2) {
    s32 temp_r6;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    void *temp_r7;
    void *temp_r9_2;
    s32 var_r10;

    if (M2C_FIELD(arg0, s32 *, 8) == M2C_FIELD(arg0, s32 *, 4)) {
        return;
    }
    var_r8 = 0;
    if (M2C_FIELD(arg0, s32 *, 8) > 0) {
        var_r7 = M2C_FIELD(arg0, s32 *, 8) - 1;
        if (arg2 >= M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (var_r7 * 0x10)), f32 *, 0xC)) {
            var_r8 = M2C_FIELD(arg0, s32 *, 8);
        } else if (var_r7 > 1) {
            do {
                temp_r6 = (s32) (var_r8 + var_r7) >> 1;
                if (!(arg2 < M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (temp_r6 * 0x10)), f32 *, 0xC))) {
                    var_r8 = temp_r6;
                } else {
                    var_r7 = temp_r6;
                }
            } while ((s32) (var_r8 + 1) < var_r7);
        }
    }
    if (var_r8 < M2C_FIELD(arg0, s32 *, 8)) {
        if (arg2 > M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (var_r8 * 0x10)), f32 *, 0xC)) {
            var_r8 += 1;
        }
        var_r6 = M2C_FIELD(arg0, s32 *, 8) - 1;
        if (var_r6 >= var_r8) {
            var_r10 = var_r6 * 0x10;
            do {
                temp_r9_2 = M2C_FIELD(arg0, s32 *, 0) + var_r10;
                temp_r7   = M2C_FIELD(arg0, s32 *, 0) + ((var_r6 + 1) * 0x10);
                func_0209940c(temp_r7, temp_r9_2);
                var_r6 -= 1;
                M2C_FIELD(temp_r7, s32 *, 0xC) = (s32) M2C_FIELD(temp_r9_2, s32 *, 0xC);
                var_r10 -= 0x10;
            } while (var_r6 >= var_r8);
        }
    }
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (var_r8 * 0x10)), f32 *, 0xC) = arg2;
    func_0209940c(M2C_FIELD(arg0, s32 *, 0) + (var_r8 * 0x10), arg1);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
}
