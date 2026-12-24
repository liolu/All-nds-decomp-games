/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
void func_020534cc();
void func_0200c408();
s32 func_0200be2c();
extern M2C_UNK data_027e0118;
void func_02055e14(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r0_2;
    u8 temp_r4;
    temp_r1 = *((s32 *) (((s8 *) arg0) + 0x88));
    if (temp_r1 != 0) {
        func_02007ac4((s32) (&data_027e0118), temp_r1, 0);
    }
    *((s32 *) (((s8 *) arg0) + 0x88)) = arg1;
    if (arg1 != 0) {
        temp_r0                             = *((s32 *) (((s8 *) arg0) + 0x88));
        *((u8 *) (((s8 *) temp_r0) + 0x12)) = (u8) (0x18 | ((*((u8 *) (((s8 *) temp_r0) + 0x12))) & 3));
        func_020534cc((s32) (&sp0), (s32) arg0);
        func_0200c408(arg1, (*((s16 *) (((s8 *) (&sp0)) + 0))) + (*((s16 *) (((s8 *) arg0) + 0x90))),
                      (*((s16 *) (((s8 *) (&sp0)) + 2))) + (*((s16 *) (((s8 *) arg0) + 0x92))));
        if (arg2) {
            temp_r0_2                         = *((s32 *) (((s8 *) arg0) + 0x88));
            temp_r4                           = *((u8 *) (((s8 *) temp_r0_2) + 0x15));
            temp_r0_3                         = func_0200be2c(temp_r0_2);
            temp_r1                           = *((s32 *) (((s8 *) arg0) + 0x78));
            *((s32 *) (((s8 *) arg0) + 0x74)) = (s32) (*((s32 *) (((s8 *) arg0) + 0x74)));
            *((s32 *) (((s8 *) arg0) + 0x78)) = (s32) temp_r1;
            *((s32 *) (((s8 *) arg0) + 0x7C)) = temp_r0_3;
            *((s32 *) (((s8 *) arg0) + 0x80)) = (s32) temp_r4;
        }
    }
}
