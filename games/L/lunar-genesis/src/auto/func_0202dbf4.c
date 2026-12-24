/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_02089558;
extern M2C_UNK data_0208955c;

void func_0202dbf4(s32 arg0, void *arg1) {
    s32 temp_r3;
    u32 temp_r2;

    temp_r2 = (u32) (arg0 & 0xF0) >> 4;
    if (temp_r2 > 0xAU) {
        M2C_FIELD(arg1, s32 *, 4) = 0;
        M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 4);
        return;
    }
    temp_r3                   = temp_r2 * 0xC;
    M2C_FIELD(arg1, s32 *, 0) = (s32) * ((M2C_UNK *) ((s8 *) &data_02089558 + temp_r3));
    M2C_FIELD(arg1, s32 *, 4) = (s32) * ((M2C_UNK *) ((s8 *) &data_0208955c + temp_r3));
}
