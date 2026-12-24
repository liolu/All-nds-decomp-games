/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fa14();
void func_020a841c();
void func_020a83f8();
extern M2C_UNK data_0217be40;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021ec7a8;
void func_ov173_0223632c(void) {
    void *temp_r4;
    int new_var2;
    s32 *new_var;
    s8 *new_var4;
    new_var4 = ((s8 *) (&data_021e1a3c)) + 4;
    temp_r4  = *((void **) new_var4);
    new_var  = (s32 *) (((s8 *) temp_r4) + 0xA4);
    if ((*((s32 *) (((s8 *) temp_r4) + 0xA4))) == 0) {
        func_0200fa14((s32) (&data_0217be40), 0x2D5, 0x7F, 2, 2, 0, 0x3F, 0, 0);
        *((s32 *) (((s8 *) temp_r4) + 0xA4)) = 1;
        func_020a841c(new_var2 = (s32) (&data_021ec7a8));
        func_020a83f8((s32) (&data_021ec7a8), 0x16C, 0, new_var2 = 0x3B9AC9FF, 1, 1, 0);
    }
}
