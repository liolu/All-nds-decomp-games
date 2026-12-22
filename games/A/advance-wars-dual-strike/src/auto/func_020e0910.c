/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024000();                /* extern */
void *func_02024054();            /* extern */
extern M2C_UNK data_02186df4;
extern M2C_UNK data_022bebac;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020e0910(s16 arg0, s16 arg1, s32 arg2) {
    void *temp_r4;
    void *var_r0;

    temp_r4 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if ((M2C_FIELD(((M2C_FIELD(temp_r4, u16 *, 2) * 0x98) + M2C_FIELD(temp_r4, s32 *, 0x5A58)), u8 *, 0x1A) == 1) &&
        ((u32) M2C_FIELD(&data_022bebac, u32 *, 0x3C8) < 0xF423FU)) {
        M2C_FIELD(&data_022bebac, u32 *, 0x3C8) = (u32) (M2C_FIELD(&data_022bebac, u32 *, 0x3C8) + 1);
    }
    if (arg2 < 8) {
        var_r0 = func_02024054(&data_02186df4, 3);
    } else {
        var_r0 = func_02024000(&data_02186df4, arg2);
    }
    M2C_FIELD(var_r0, s16 *, 0x64) = arg0;
    M2C_FIELD(var_r0, s16 *, 0x66) = arg1;
}
