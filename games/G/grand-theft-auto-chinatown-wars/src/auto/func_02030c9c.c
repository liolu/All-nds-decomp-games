/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020312c8();
M2C_UNK func_020993b0();
void func_02030c9c(void *arg0) {
    s32 *new_var;
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    void *temp_r2;
    temp_r2                        = 0x30 + arg0;
    *((s32 *) sp2C)                = *((s32 *) (((s8 *) arg0) + 0x30));
    new_var                        = sp28;
    *((s32 *) (((s8 *) sp2C) + 4)) = *((s32 *) (((s8 *) temp_r2) + 4));
    *((s32 *) (8 + ((s8 *) sp2C))) = *((s32 *) (8 + ((s8 *) temp_r2)));
    *((s16 *) sp14)                = 0x2000;
    *((s32 *) sp20)                = 0;
    *((u32 *) sp24)                = 0x2000U >> 2;
    *((u32 *) new_var)             = 0x2000U >> 1;
    func_020993b0(*((s32 *) (((s8 *) arg0) + 0x190)), sp2C, func_020312c8(arg0), new_var, sp24, 1, sp20, 0, sp14);
    *((s16 *) sp14) = 0x2000;
    *((s32 *) sp20) = 0;
    *((u32 *) sp18) = 0xCD;
    *((u32 *) sp1C) = 0x19A;
    func_020993b0(*((s32 *) (((s8 *) arg0) + 0x194)), sp2C, arg0 + 0x22, sp1C, sp18, 1, sp20, 0, sp14);
}
