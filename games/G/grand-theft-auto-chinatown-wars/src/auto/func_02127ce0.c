/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021273d0();
s32 func_0212744c();
void func_02127b7c();
extern M2C_UNK data_021f39cc;
extern M2C_UNK data_021f94e4;
void func_02127ce0(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_r0;
    u16 temp_r2;
    s32 new_var3;
    void *new_var;
    void *new_var2;
    void *temp_r4;
    new_var2                                   = *((void **) (((s8 *) arg2) + 0x4C));
    temp_r4                                    = (*((void **) (((s8 *) arg2) + 0x4C))) + 0x22;
    *((s16 *) (((s8 *) new_var2) + 0x22))      = 8;
    *((s16 *) (((s8 *) temp_r4) + 4))          = (s16) (*((s32 *) (((s8 *) (&data_021f94e4)) + 4)));
    temp_r2                                    = *((u16 *) (((s8 *) (&data_021f39cc)) + 4));
    *((s16 *) (((s8 *) temp_r4) + 2))          = 0;
    new_var                                    = arg2;
    *((u16 *) (((s8 *) new_var) + 0xA))        = temp_r2;
    *((u16 *) (((s8 *) (&data_021f39cc)) + 4)) = (u16) (temp_r2 + 1);
    *((u16 *) (((s8 *) temp_r4) + 6))          = temp_r2;
    temp_r0 = func_0212744c((s32) ((u16) func_021273d0(arg0, arg1, func_021273d0((s32) temp_r4, 8, 0))));
    *((s16 *) (((s8 *) temp_r4) + 2)) = (s16) ((new_var3 = temp_r0 << 8) | (temp_r0 >> 8));
    func_02127b7c((s32) temp_r4, 8, arg0, arg1, *((s32 *) (((s8 *) arg2) + 0x1C)), 1);
}
