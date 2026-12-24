/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004b6c();
s32 func_02004b54();
s32 func_0205abf8();
void func_0200c408();
void func_02068b1c();
s32 func_0205b9bc();
extern M2C_UNK data_0215560c;
extern M2C_UNK data_021e11e4;
extern M2C_UNK func_ov120_022356c4;
void func_ov120_02235458(void *arg0, s32 arg1) {
    void *temp_r0_3;
    s32 sp24;
    s32 sp20;
    int new_var;
    s32 temp_r7;
    void *temp_r0;
    void *temp_r0_2;
    temp_r7 = *((M2C_UNK *) (((s8 *) (&data_0215560c)) + (arg1 * 0x10)));
    temp_r0 = (void *) func_0205abf8(arg0 + 0x188, func_02004b54(func_02004b6c(), temp_r7), (s32) (&func_ov120_022356c4), 0, 0,
                                     0, 0x100, 0x20, 1, 0x142, -1, 0);
    *((s32 *) (((s8 *) temp_r0) + 0x84)) = arg1;
    temp_r0_2                            = *((void **) (((s8 *) temp_r0) + 8));
    func_0200c408((s32) temp_r0_2, (*((s16 *) (((s8 *) temp_r0_2) - -0x18))) + 0x23,
                  (s32) (*((s16 *) (((s8 *) temp_r0_2) + 0x1A))));
    func_02068b1c(temp_r7, (s32) (&sp24), (s32) (&sp20));
    temp_r0_3 = (void *) func_0205b9bc(
        (s32) temp_r0, (*((s32 *) (((s8 *) (*((void **) (((s8 *) (&data_021e11e4)) + 0x44)))) + 4))) + (0x14 * ((u16) sp24)),
        *((s32 *) (((s8 *) arg0) + 0x1FC)), *((s32 *) (((s8 *) arg0) + 0x200)), 0xF, 0xF);
    *((u8 *) (((s8 *) temp_r0_3) + 0x12)) =
        (u8) ((((u32) (sp20 << (new_var = 0x1C))) >> 0x1A) | ((*((u8 *) (((s8 *) temp_r0_3) + 0x12))) & 3));
}
