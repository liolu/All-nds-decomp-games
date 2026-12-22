/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0206d74c();                         /* extern */
M2C_UNK func_020ab674();               /* extern */
s32 func_020ab6f8();                             /* extern */
s32 func_020ab6fc();                             /* extern */
M2C_UNK func_020ab700();               /* extern */
s32 func_020ab790();                             /* extern */
s32 func_020ab794();                             /* extern */

void func_020ab624(s32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r6_2;

    temp_r4 = arg0 + 0x138;
    temp_r6 = func_020ab794(temp_r4);
    func_020ab700(temp_r4, temp_r6, func_020ab790(temp_r4));
    temp_r4_2 = arg0 + 0x144;
    temp_r6_2 = func_020ab6fc(temp_r4_2);
    func_020ab674(temp_r4_2, temp_r6_2, func_020ab6f8(temp_r4_2));
    func_0206d74c(arg0);
}
