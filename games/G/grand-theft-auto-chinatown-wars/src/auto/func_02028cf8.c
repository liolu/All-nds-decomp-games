/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001870();
s32 func_020040e0();
s32 func_0200cb74();
s32 func_0200d548();
void func_0200e678();
extern M2C_UNK data_021726e0;
extern M2C_UNK data_02172a38;
extern M2C_UNK data_021ddf90;
extern M2C_UNK data_027e019c;
void func_02028cf8(void *arg0) {
    s32 new_var;
    s32 sp8;
    s32 temp_r0;
    temp_r0 = *((s32 *) (((s8 *) arg0) + 0));
    if (temp_r0 != 0) {
        func_02001870(temp_r0);
    }
    *((s32 *) (((s8 *) arg0) + 0)) =
        func_020040e0((s32) (&data_021726e0), (s32) (*((u16 *) (((s8 *) (&data_021ddf90)) + 0xA))), (s32) (&sp8));
    if ((*((s32 *) (((s8 *) arg0) + 4))) == 0) {
        *((s32 *) (((s8 *) arg0) + 4)) = func_0200cb74((s32) (&data_02172a38), sp8, 0x10);
    }
    func_0200e678((s32) (&data_027e019c), *((s32 *) (((s8 *) (new_var = *((s32 *) (((s8 *) arg0) + 4)))) + 8)),
                  func_0200d548(*((s32 *) (((s8 *) arg0) + 0)), (s32) (((u32) sp8) >> 1), 0), sp8, 0, 0);
}
