#include "m2c.h"

void func_02083534();
extern M2C_UNK data_020fe578;
void func_0208d304(void *arg0) {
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
            func_02083534(&data_020fe578, temp_r6, var_r7, var_r8, -1, -1);
            temp_r0_2 = var_r7 + 1;
            temp_r0   = temp_r0_2 << 0x10;
            var_r8 += 0x24;
            var_r7 = (s32) temp_r0_2;
        } while (((s32) (*((s16 *) (((s8 *) arg0) + 0xAA)))) > ((s32) (temp_r0 >> 0x10)));
    }
}
