#include "m2c.h"

void func_02084254();
extern M2C_UNK data_020fe9bc;
void func_0208eb6c(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;
    short var_r7;
    s8 *new_var;
    void *var_r8;
    new_var = ((s8 *) arg0) + 0xA8;
    temp_r6 = *((s16 *) new_var);
    var_r7  = 0;
    if (((s32) (*((s16 *) (((s8 *) arg0) + 0xAA)))) > 0) {
        s32 temp_r0_2;
        var_r8 = arg0 - (-0x8B4);
        do {
            func_02084254(&data_020fe9bc, temp_r6, var_r7, var_r8, -1, -1);
            temp_r0_2 = var_r7 + 1;
            temp_r0   = temp_r0_2 << 0x10;
            var_r8 += 0x24;
            var_r7 = (s32) temp_r0_2;
        } while (((s32) (*((s16 *) (((s8 *) arg0) + 0xAA)))) > ((s32) (temp_r0 >> 0x10)));
    }
}
