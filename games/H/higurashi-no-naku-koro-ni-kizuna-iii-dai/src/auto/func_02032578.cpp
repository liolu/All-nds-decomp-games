#include "m2c.h"
extern "C" {
s32 func_020325e8(...);
void func_02006564(...);
void func_0207b9c4(...);
s32 func_020bd614(...);
extern M2C_UNK data_021092bc;

void func_02032578(void) {
    s32 var_r6;
    s32 temp_r1;
    s32 temp_r7;
    s32 temp_r0;

    var_r6 = (s32) (func_020325e8());
    if (var_r6 != 0) {
        do {
            temp_r1 = (s32) (M2C_FIELD(var_r6, s32 *, 8));
            temp_r7 = (s32) (M2C_FIELD(var_r6, s32 *, 4));
            if (temp_r1 != 0) {
                func_02006564(0, temp_r1, 0x40);
            }
            temp_r0 = (s32) (M2C_FIELD(var_r6, s32 *, 0xC));
            if (temp_r0 != 0) {
                func_0207b9c4(temp_r0);
            }
            func_020bd614(var_r6);
            var_r6 = (s32) (temp_r7);
        } while (temp_r7 != 0);
    }
    M2C_FIELD(&data_021092bc, s32 *, 4) = (s32) (0);
    M2C_FIELD(&data_021092bc, s32 *, 0) = (s32) (0);
}
}
