#include "m2c.h"

s32 func_02084d10();
extern M2C_UNK data_02101a58;
void func_0208eab0(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r6;
    M2C_UNK *new_var;
    int new_var3;
    s16 *new_var2;
    s32 temp_r0;
    new_var2 = &(*((s16 *) (0xAA + ((s8 *) arg0))));
    temp_r6  = *((s16 *) (((s8 *) arg0) + 0xA8));
    temp_r0  = 0;
    if (((s32) (*new_var2)) > 0) {
        temp_r0_2 = (s32) (temp_r0 >> 0x10);
        new_var3  = 1;
        do {
            func_02084d10(&data_02101a58, temp_r6, temp_r0, -new_var3, -1);
            temp_r0_2 = temp_r0 + 1;
            temp_r0   = temp_r0_2 << 0x10;
            temp_r0   = (s32) temp_r0_2;
        } while (((s32) (*((s16 *) (((s8 *) arg0) + 0xAA)))) > temp_r0_2);
    }
}
