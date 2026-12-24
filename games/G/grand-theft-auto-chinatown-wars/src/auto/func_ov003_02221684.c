/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209f7dc();
s32 func_01ff8a58();
void func_0203787c();
extern s32 data_027e02d0;
extern s32 data_027e06f8;
void func_ov003_02221684(s32 arg0) {
    s32 *new_var;
    u32 var_r6;
    u32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    sp8  = 0x30000;
    spC  = 0x100000;
    sp10 = 0x60000;
    sp14 = 0x100000U >> 1;
    func_0209f7dc(arg0, (s32) (&sp14), (s32) (&sp10), (s32) (&spC), &sp8, 0xA);
    if ((*((u8 *) (((s8 *) arg0) + 0x5C))) == 0) {
        var_r6                             = 0;
        *((s32 *) (((s8 *) arg0) + 0x584)) = (s32) data_027e02d0;
        do {
            *((s32 *) (((s8 *) (arg0 + (var_r6 * 4))) + 0x588)) = (s32) (*((s32 *) (((s8 *) arg0) + 0x584)));
            new_var                                             = (s32 *) (((s8 *) (&data_027e06f8)) + (var_r6 * 4));
            if ((*new_var) != 0) {
                func_0203787c(*new_var, func_01ff8a58(0x1E) + 0x1E);
            }
            var_r6 += 1;
        } while (var_r6 < 2U);
        *((s8 *) (0x566 + ((s8 *) arg0))) = 1;
        *((s32 *) (((s8 *) arg0) + 0x6C)) = 3;
    }
}
