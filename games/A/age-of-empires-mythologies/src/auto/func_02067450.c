/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02017714();                             /* extern */
s32 func_02067410();                                /* extern */
s32 func_02067438();                          /* extern */
M2C_UNK func_020cc838();               /* extern */
M2C_UNK func_020cc884();                     /* extern */

void func_02067450(void *arg0, s32 arg1) {
    s32 temp_r6;
    s32 temp_r6_2;

    temp_r6 = func_02067410();
    func_020cc838(arg1, temp_r6, func_02017714(0x10));
    temp_r6_2 = func_02067438(arg0);
    func_020cc838(arg1, temp_r6_2, func_02017714(0x10));
    func_020cc884(arg1, M2C_FIELD(arg0, u8 *, 0xC));
    func_020cc884(arg1, M2C_FIELD(arg0, u8 *, 0xD));
}
