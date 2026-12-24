/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200ea70();
void func_020edb74();
void func_02028cf8();
void func_020045e4();
void func_0200e0ec();
extern M2C_UNK data_021753b0;
extern M2C_UNK data_021e0cf4;
extern M2C_UNK data_021ede18;
extern M2C_UNK data_027e019c;
void func_0200471c(void *arg0) {
    int new_var;
    void **temp_r0_2;
    u32 var_r4;
    s32 var_r5;
    s32 temp_r0;
    if ((*((u8 *) (((s8 *) arg0) + 0xF3))) != 0) {
        func_0200ea70((s32) (&data_027e019c));
        var_r5 = (var_r4 = 0);
        do {
            temp_r0   = *((s32 *) (((s8 *) arg0) + 0xEC));
            new_var   = temp_r0 + var_r5;
            temp_r0_2 = *((s32 *) (((s8 *) temp_r0) + var_r5));
            if (temp_r0_2 != ((void *) 0)) {
                (*((M2C_UNK(**)(void **, u16))(((s8 *) (*temp_r0_2)) + 0x10)))(temp_r0_2, *((u16 *) (((s8 *) new_var) + 4)));
            }
            var_r4 += 1;
            var_r5 += 8;
        } while (var_r4 < 0x400U);
        func_020edb74((s32) (&data_021ede18));
        func_02028cf8((s32) (&data_021e0cf4));
        func_020045e4((s32) arg0);
        func_0200e0ec((s32) (&data_021753b0));
        *((u8 *) (((s8 *) arg0) + 0xF3)) = 0U;
    }
}
