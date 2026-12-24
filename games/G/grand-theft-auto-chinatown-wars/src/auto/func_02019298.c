/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020187d8();
s32 func_020187cc();
s32 func_02019214();
extern M2C_UNK data_021714a0;
extern M2C_UNK data_021717c4;
void func_02019298(void *arg0) {
    u16 *new_var;
    s32 temp_r0;
    s32 temp_r3;
    u16 temp_r1;
    u16 temp_r1_2;
    u16 temp_r3_2;
    temp_r1 = *((u16 *) (((s8 *) arg0) + 2));
    if (temp_r1 != 0) {
        func_020187d8((s32) temp_r1);
        func_020187cc(9);
        return;
    }
    temp_r3 = (*((u16 *) (((s8 *) arg0) + 8))) * 2;
    *((u16 *) (((s8 *) (&data_021717c4)) + temp_r3)) += *((u16 *) (0xA + ((s8 *) arg0)));
    temp_r1_2 = *((u16 *) (((s8 *) arg0) + 8));
    temp_r3_2 = *((u16 *) (((s8 *) arg0) + 0xA));
    if (((u32) (*((u16 *) (((s8 *) (&data_021714a0)) + 0xE)))) > ((u32) temp_r3_2)) {
        *((u16 *) (((s8 *) (&data_021714a0)) + 0xE))           = temp_r3_2;
        *(new_var = (u16 *) (((s8 *) (&data_021714a0)) + 0xC)) = (u16) (1 << (temp_r1_2 - 1));
    } else if ((*((u16 *) (((s8 *) (&data_021714a0)) + 0xE))) == temp_r3_2) {
        *((u16 *) (((s8 *) (&data_021714a0)) + 0xC)) =
            (u16) ((*((u16 *) (((s8 *) (&data_021714a0)) + 0xC))) | (1 << (temp_r1_2 - 1)));
    }
    temp_r0 = func_02019214((s32) ((u16) (temp_r1_2 + 1)));
    if (0x18 == temp_r0) {
        func_020187cc(7);
        return;
    }
    if (temp_r0 != 2) {
        func_020187cc(9);
    }
}
