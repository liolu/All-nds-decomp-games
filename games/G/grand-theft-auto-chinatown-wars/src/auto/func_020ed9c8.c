/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff95a0();
int func_01ff8360();
extern M2C_UNK data_021726e0;
extern M2C_UNK data_021ede18;
int func_020ed9c8(s32 arg0) {
    s32 temp_r7;
    s32 temp_r6;
    s16 temp_r4;
    s32 sp0;
    s16 new_var;
    temp_r6 = *((s32 *) (((s8 *) (&data_021ede18)) + 0x18));
    temp_r7 = (*((u8 *) (((s8 *) arg0) + 0x416))) * 0x138;
    temp_r4 = *((s16 *) (((s8 *) (*((void **) (((s8 *) (*((void **) func_01ff95a0(
                                                   (s32) (&data_021726e0), (s32) (*((u16 *) (((s8 *) arg0) + 0x35C))))))) +
                                               0xC)))) +
                         0x16));
    func_01ff8360((s32) (&sp0), 0xD0 + (temp_r6 + temp_r7));
    temp_r7                           = sp0 << 0xC;
    new_var                           = (s16) (temp_r4 + (((s32) temp_r7) >> 0x10));
    *((s16 *) (((s8 *) arg0) + 0x3C)) = 0;
    *((s16 *) (0x3E + ((s8 *) arg0))) = new_var;
    return 0;
}
