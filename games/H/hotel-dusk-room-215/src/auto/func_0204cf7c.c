#include "m2c.h"

s32 func_02090ed4();
void func_0204cf7c(s32 arg0, s32 arg1) {
    void *temp_r1;

    temp_r1                          = arg0 + (arg1 * 2);
    M2C_FIELD(temp_r1, s16 *, 0x172) = -1;
    M2C_FIELD(temp_r1, s16 *, 0x16A) = -1;
    func_02090ed4((arg1 * 0x340) + (arg0 + 0x8A4));
    ((struct {
        u8 p[0x8A0];
        s16 v[1];
    } *) (arg0))
        ->v[arg1] = 0;
}
