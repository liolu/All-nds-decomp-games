/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02011128();
s32 func_0200566c();
s32 func_0200be2c();
void func_020055bc();
void func_0200c420();
void func_02053534();
void func_0200c408();
extern M2C_UNK data_021818e4;
void func_ov128_02236468(void *arg0) {
    s32 sp24[4];
    s32 sp14[4];
    s8 *new_var2;
    s32 sp10[1];
    s32 sp8[2];
    void *new_var3;
    s32 temp_r0;
    s32 temp_r6;
    s32 sp0[2];
    void *temp_r4;
    s8 *new_var;
    func_02011128((s32) (&data_021818e4), 0x142, 0x7F);
    temp_r4 = *((void **) (((s8 *) (new_var3 = *((void **) (((s8 *) arg0) + 4)))) + 0x68));
    new_var = (s8 *) temp_r4;
    if (((((u32) func_0200566c(temp_r4 + 0x69C)) < 0x27U) &&
         (((*((s32 *) (((s8 *) temp_r4) + 0x90))) != 3) || (((u32) func_0200566c((s32) (temp_r4 + 0x69C))) < 0xCU))) &&
        (((temp_r0 = *((s32 *) (new_var + 0x6FC)), temp_r0 == 0)) || (func_0200be2c(temp_r0) < 0xD8))) {
        temp_r6                          = *((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 4)))) + 0x84));
        *((s16 *) (((s8 *) sp0) + 0x10)) = (s16) temp_r6;
        *((s16 *) (((s8 *) sp0) + 0x12)) = 0;
        *((s32 *) sp0)                   = temp_r4 + 0x69C;
        *((s32 *) (((s8 *) sp0) + 4))    = 0x28;
        func_020055bc((s32) sp8, (s32) sp0, (s32) sp10, 0x28);
        *((s8 *) (new_var + 0x704)) = 1;
        if (temp_r6 == 0x20) {
            func_0200c420(*((s32 *) (new_var + 0x6F8)), 1);
        } else {
            func_02053534((s32) sp24, (s32) (*((void **) (((s8 *) arg0) + 4))), 0);
            func_02053534((s32) sp14, (s32) (*((void **) (((s8 *) arg0) + 4))), 0);
            func_0200c408(*((s32 *) (new_var + 0x6F0)), (*((s32 *) sp24)) - 8, (*((s32 *) (((s8 *) sp14) + 4))) - 8);
            func_0200c420(*((s32 *) (new_var + 0x6F0)), 1);
        }
        new_var2  = (s8 *) (new_var + 0x738);
        *new_var2 = 3;
    }
}
