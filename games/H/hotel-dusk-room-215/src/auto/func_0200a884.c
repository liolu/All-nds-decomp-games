#include "m2c.h"

void func_020bbd4c();
s32 func_02097350();
extern M2C_UNK data_021046b8;
void func_0200a884(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[4];
    void *temp_r1_2;
    s32 *new_var;
    void *temp_r1_3;
    func_020bbd4c(arg0 + 0xC24, arg3, sp0);
    arg0 = arg0 + 4;
    if (func_02097350(&data_021046b8) != 0) {
        temp_r1_2                              = (arg0 + (arg1 << 0xA)) + (arg2 << 5);
        new_var                                = (s32 *) sp0;
        *((s16 *) (((s8 *) temp_r1_2) + 6))    = (s16) ((*new_var) >> 4);
        *((s16 *) (((s8 *) temp_r1_2) + 0xE))  = (s16) ((*((s32 *) (((s8 *) sp0) + 4))) >> 4);
        *((s16 *) (((s8 *) temp_r1_2) + 0x16)) = (s16) ((*((s32 *) (((s8 *) sp0) + 8))) >> 4);
        *((s16 *) (((s8 *) temp_r1_2) + 0x1E)) = (s16) ((*((s32 *) (((s8 *) sp0) + 12))) >> 4);
        return;
    }
    temp_r1_3                              = (arg0 + (arg1 << 0xA)) + (arg2 << 5);
    *((s16 *) (((s8 *) temp_r1_3) + 6))    = (s16) (((s32) (*((s32 *) (((s8 *) arg3) + 0)))) >> 4);
    *((s16 *) (((s8 *) temp_r1_3) + 0xE))  = (s16) (((s32) (*((s32 *) (((s8 *) arg3) + 4)))) >> 4);
    *((s16 *) (((s8 *) temp_r1_3) + 0x16)) = (s16) (((s32) (*((s32 *) (((s8 *) arg3) + 8)))) >> 4);
    *((s16 *) (((s8 *) temp_r1_3) + 0x1E)) = (s16) (((s32) (*((s32 *) (((s8 *) arg3) + 0xC)))) >> 4);
}
