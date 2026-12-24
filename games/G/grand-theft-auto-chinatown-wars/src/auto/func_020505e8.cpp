/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020367bc(...);
void func_020ebe10(...);
extern u32 data_0215e0ec;
extern M2C_UNK data_027e06f8;

void func_020505e8(s32 arg0) {
    s32 temp_r1;
    s8 *temp_r3;
    u32 var_r4;
    s32 temp_r4;
    s32 temp_r0;

    temp_r1 = (s32) (arg0 * 4);
    temp_r3 = (s8 *) (*(s32 *) ((s8 *) &data_027e06f8 + temp_r1));
    var_r4  = (u32) (M2C_FIELD(temp_r3, u8 *, 0x211) + 0x7F);
    if (var_r4 >= (u32) data_0215e0ec) {
        var_r4 = (u32) (data_0215e0ec);
    }
    M2C_FIELD(temp_r3, u8 *, 0x211) = (u8) ((u8) var_r4);
    temp_r4                         = (s32) (*(s32 *) ((s8 *) &data_027e06f8 + temp_r1));
    func_020367bc(temp_r4, 0x7F);
    temp_r0 = (s32) (*M2C_FIELD(temp_r4, s32 **, 0x19C));
    if (temp_r0 != 0) {
        func_020ebe10(temp_r0, 0);
    }
}
}
