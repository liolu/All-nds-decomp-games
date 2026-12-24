#include "m2c.h"

void func_0209647c();
void func_02096570();
extern M2C_UNK data_022bafa8;
extern M2C_UNK data_022bafec;
extern M2C_UNK data_022bb0b8;

void func_020963c8(void) {
    s32 temp_r2;
    s32 var_r0;

    temp_r2 = M2C_FIELD(&data_022bafa8, s32 *, 0) * 0x88;
    if (*(s32 *) ((s8 *) &data_022bb0b8 + temp_r2) == 1) {
        if (M2C_FIELD(&data_022bafec, s32 *, 0xC) & 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 == 1) {
            return;
        }
        if (M2C_FIELD(&data_022bafa8, s32 *, 0x10) == M2C_FIELD(&data_022bafa8, s32 *, 0xC)) {
            *(s32 *) ((s8 *) &data_022bb0b8 + temp_r2) = 2;
            func_0209647c();
            return;
        }
        func_02096570();
        return;
    }
    func_0209647c();
}
