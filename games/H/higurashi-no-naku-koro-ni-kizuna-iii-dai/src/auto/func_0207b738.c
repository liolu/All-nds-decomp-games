#include "m2c.h"

s32 func_020bd614();
void func_0207b578();
void func_0207b844();
extern M2C_UNK data_0210f258;
extern M2C_UNK data_022421c4;

void func_0207b738(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    if (M2C_FIELD(&data_022421c4, u16 *, 2) == 0) {
        return;
    }
    var_r4 = 0;
    if ((s32) M2C_FIELD(&data_022421c4, u16 *, 2) > 0) {
        var_r5 = 0;
        do {
            temp_r0 = *(s32 *) ((s8 *) M2C_FIELD(&data_022421c4, s32 *, 4) + var_r5);
            if (temp_r0 != 0) {
                func_020bd614(temp_r0);
                *(s32 *) ((s8 *) M2C_FIELD(&data_022421c4, s32 *, 4) + var_r5) = 0;
            }
            var_r4 += 1;
            var_r5 += 0x4C;
        } while (var_r4 < (s32) M2C_FIELD(&data_022421c4, u16 *, 2));
    }
    if (M2C_FIELD(&data_022421c4, s32 *, 4) != 0) {
        func_020bd614(M2C_FIELD(&data_022421c4, s32 *, 4));
        M2C_FIELD(&data_022421c4, s32 *, 4) = 0;
    }
    M2C_FIELD(&data_022421c4, u16 *, 2) = 0U;
    if (arg0 == 0) {
        func_0207b578();
    }
    func_0207b844();
    M2C_FIELD(&data_0210f258, s16 *, 0) = 0;
    M2C_FIELD(&data_0210f258, s16 *, 2) = 0;
}
