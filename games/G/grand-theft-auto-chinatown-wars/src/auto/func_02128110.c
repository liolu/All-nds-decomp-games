/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021274e0();
s32 func_021277d8();
s32 func_02127860();
s32 func_02127460();
void func_02127b7c();
void func_02128110(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r0_2;
    int new_var2;
    int new_var3;
    s32 new_var;
    s32 temp_r0_3;
    u16 temp_r0;
    u16 temp_r0_4;
    u16 temp_r1;
    temp_r0   = *((u16 *) (((s8 *) arg0) + 0xC));
    temp_r1   = *((u16 *) (((s8 *) arg0) + 0xE));
    temp_r0_2 = func_021274e0((((u16) ((((s32) temp_r0) >> 8) | (temp_r0 << 8))) << 0x10) |
                              ((u16) ((((s32) temp_r1) >> 8) | (temp_r1 << 8))));
    if (temp_r0_2 != 0) {
        if (!func_021277d8(temp_r0_2)) {
            func_02127860(temp_r0_2);
            return;
        }
        *((s8 *) (((s8 *) arg1) + 0))  = 0;
        *((s16 *) (((s8 *) arg1) + 2)) = (new_var3 = 0);
        temp_r0_3                      = func_02127460((s32) arg1, arg2);
        *((s16 *) (((s8 *) arg1) + 2)) = (s16) ((temp_r0_3 >> 8) | (temp_r0_3 << 8));
        temp_r0_4                      = *((u16 *) (((s8 *) arg0) + 0xC));
        new_var                        = ((s32) temp_r0_4) >> 8;
        temp_r0_2                      = *((u16 *) (((s8 *) arg0) + 0xE));
        new_var2                       = 8;
        func_02127b7c((s32) arg1, arg2, new_var3, new_var3,
                      (((u16) ((temp_r0_4 << new_var2) | new_var)) << 0x10) |
                          ((u16) ((((s32) temp_r0_2) >> new_var2) | (temp_r0_2 << new_var2))),
                      1);
    }
}
