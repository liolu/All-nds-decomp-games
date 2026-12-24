/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0200193c();
s32 func_020019b0();
void func_02098da0(unsigned short arg0, s32 arg1) {
    s8 *new_var3;
    s32 temp_r4;
    s32 temp_r7;
    s8 *new_var;
    u16 temp_r3;
    unsigned int new_var2;
    u16 temp_r3_2;
    temp_r4 = (*((u16 *) (((s8 *) arg1) + 0x2C))) << 0xC;
    temp_r7 = (*((u16 *) (((s8 *) arg1) + 0x2E))) << 0xC;
    func_0200193c(temp_r7, temp_r4);
    *((s32 *) (((s8 *) arg0) + 0))    = (s32) (*((s16 *) (((s8 *) arg1) + 0x22)));
    new_var                           = (s8 *) arg1;
    new_var3                          = new_var + 0x22;
    *((s32 *) (((s8 *) arg0) + 0x14)) = (s32) (*((s16 *) (new_var + 0x22)));
    *((s32 *) (((s8 *) arg0) + 4))    = (s32) (((s32) ((0 - (*((s16 *) (new_var + 0x20)))) * func_020019b0())) >> 0xC);
    func_0200193c(temp_r4, temp_r7);
    temp_r3 = *((u16 *) (new_var + 0x2C));
    *((s32 *) (((s8 *) arg0) + 0x30)) =
        (s32) (((temp_r3 * ((0 - ((*((s16 *) (new_var + 0x20))) + (*((s16 *) new_var3)))) + (new_var2 = 0x1000))) * 8) -
               (((*((s32 *) (new_var + 0x24))) * temp_r3) * 0x10));
    temp_r3_2 = *((u16 *) (new_var + 0x2E));
    *((s32 *) (((s8 *) arg0) + 0x34)) =
        (s32) (((temp_r3_2 * (((*((s16 *) (new_var + 0x20))) - (*((s16 *) new_var3))) + 0x1000)) * 8) +
               (0x10 * ((*((s32 *) (new_var + 0x28))) * temp_r3_2)));
    *((s32 *) (((s8 *) arg0) + 0x10)) = (s32) (((s32) ((*((s16 *) (new_var + 0x20))) * func_020019b0())) >> 0xC);
}
