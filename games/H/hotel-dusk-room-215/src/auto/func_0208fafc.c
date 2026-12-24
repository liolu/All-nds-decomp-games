#include "m2c.h"

M2C_UNK func_020902d0();              /* extern */

void func_0208fafc(void *arg0, void *arg1, f32 arg2) {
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
        if (arg2 >= M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (var_r7 * 8)), f32 *, 4)) {
            var_r8 = M2C_FIELD(arg0, s32 *, 8);
        } else if (var_r7 > 1) {
            do {
                temp_r6 = (s32) (var_r8 + var_r7) >> 1;
                if (!(arg2 < M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (temp_r6 * 8)), f32 *, 4))) {
                    var_r8 = temp_r6;
                } else {
                    var_r7 = temp_r6;
                }
            } while ((s32) (var_r8 + 1) < var_r7);
        }
    }
    if (var_r8 < M2C_FIELD(arg0, s32 *, 8)) {
        if (arg2 > M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (var_r8 * 8)), f32 *, 4)) {
            var_r8 += 1;
        }
        var_r6 = M2C_FIELD(arg0, s32 *, 8) - 1;
        if (var_r6 >= var_r8) {
            var_r10 = var_r6 * 8;
            do {
                temp_r9_2 = M2C_FIELD(arg0, s32 *, 0) + var_r10;
                temp_r7   = M2C_FIELD(arg0, s32 *, 0) + ((var_r6 + 1) * 8);
                func_020902d0(temp_r7, temp_r9_2);
                var_r6 -= 1;
                M2C_FIELD(temp_r7, s32 *, 4) = (s32) M2C_FIELD(temp_r9_2, s32 *, 4);
                var_r10 -= 8;
            } while (var_r6 >= var_r8);
        }
    }
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (var_r8 * 8)), f32 *, 4) = arg2;
    func_020902d0(M2C_FIELD(arg0, s32 *, 0) + (var_r8 * 8), arg1);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
}
