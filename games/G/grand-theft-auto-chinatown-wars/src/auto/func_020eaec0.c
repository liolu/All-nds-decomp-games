/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021ede18;
void func_020eaec0(void *arg0, s32 arg1, void *arg2) {
    void *temp_r1;
    s32 temp_r3;
    temp_r3                        = *((u8 *) (((s8 *) arg0) + 0x416));
    temp_r3                        = ((*((s32 *) (((s8 *) (&data_021ede18)) + 0x18))) + (0x138 * temp_r3)) - -0xDC;
    arg1                           = 0xC * arg1;
    temp_r1                        = temp_r3 + arg1;
    *((s32 *) (((s8 *) arg2) + 0)) = (s32) (*((s32 *) (((s8 *) temp_r3) + arg1)));
    *((s32 *) (((s8 *) arg2) + 4)) = (s32) (*((s32 *) (((s8 *) temp_r1) + 4)));
    *((s32 *) (((s8 *) arg2) + 8)) = (s32) (*((s32 *) (((s8 *) temp_r1) + 8)));
}
