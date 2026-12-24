#include "m2c.h"

s32 func_020bd614();
void func_02006564();
extern M2C_UNK data_022421c4;

void func_0207b944(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r6;
    s32 temp_r7;
    s32 var_r8;

    var_r8  = arg0;
    temp_r7 = var_r8 + arg1;
    if (var_r8 < temp_r7) {
        var_r6 = var_r8 * 0x4C;
        do {
            if (var_r8 < (s32) M2C_FIELD(&data_022421c4, u16 *, 2)) {
                temp_r0 = *(s32 *) ((s8 *) M2C_FIELD(&data_022421c4, s32 *, 4) + var_r6);
                if (temp_r0 != 0) {
                    func_020bd614(temp_r0);
                    *(s32 *) ((s8 *) M2C_FIELD(&data_022421c4, s32 *, 4) + var_r6) = 0;
                }
                func_02006564(0, M2C_FIELD(&data_022421c4, s32 *, 4) + var_r6, 0x4C);
            }
            var_r8 += 1;
            var_r6 += 0x4C;
        } while (var_r8 < temp_r7);
    }
}
