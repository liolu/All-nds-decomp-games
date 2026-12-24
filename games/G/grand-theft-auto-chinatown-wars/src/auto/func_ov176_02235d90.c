/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov176_02235d90(void *arg0, int arg1, s32 arg2, s8 *arg3, s8 *arg4) {
    s16 temp_r3_2;
    s16 temp_r6;
    s32 temp_r4;
    s8 *new_var;
    s32 temp_r5;
    s8 *new_var2;
    void *temp_r3;
    temp_r5  = arg1;
    temp_r5  = temp_r5 + (*((s32 *) (((s8 *) arg0) + 0x74)));
    temp_r4  = arg2;
    new_var2 = arg4;
    temp_r4  = temp_r4 + (*((s32 *) (((s8 *) arg0) + 0x78)));
    *arg3    = 0;
    if (((s32) (*arg3)) < ((s32) (*((u8 *) (((s8 *) arg0) + 0xB5))))) {
    loop_1:
        *new_var2 = 0;

        if (((s32) (*new_var2)) < ((s32) (*((u8 *) (((s8 *) arg0) + 0xB6))))) {
        loop_2:
            temp_r3 = *((void **) (((s8 *) (((*new_var2) * 4) + (arg0 + (0x18 * (*arg3))))) + 0xF0));

            temp_r6 = *((s16 *) (((s8 *) temp_r3) + 0x18));
            new_var = (s8 *) temp_r3;
            if ((((temp_r5 <= ((s32) temp_r6)) || (temp_r5 >= ((s32) (temp_r6 + 0x20)))) ||
                 ((temp_r3_2 = *((s16 *) (new_var + 0x1A)), temp_r4 <= ((s32) temp_r3_2)))) ||
                (temp_r4 >= ((s32) (temp_r3_2 + 0x20)))) {
                *new_var2 += 1;
                if (((s32) (*new_var2)) >= ((s32) (*((u8 *) (((s8 *) arg0) + 0xB6))))) {
                    goto block_7;
                }
                goto loop_2;
            }
        } else {
        block_7:
            *arg3 += 1;

            if (((s32) (*arg3)) >= ((s32) (*((u8 *) (((s8 *) arg0) + 0xB5))))) {
                goto block_8;
            }
            goto loop_1;
        }
    } else {
    block_8:
        *arg3 = -1;

        *new_var2 = -1;
    }
}
