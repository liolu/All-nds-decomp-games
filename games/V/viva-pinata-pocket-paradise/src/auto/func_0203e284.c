/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020329a4();                                /* extern */
s32 func_020329b4();                                /* extern */
s32 func_020329c4();                                /* extern */
s32 func_020329d4();                                /* extern */
M2C_UNK func_02035314();          /* extern */
M2C_UNK func_0203dad4();                            /* extern */

void func_0203e284(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r5 = func_020329a4();
    temp_r4 = func_020329c4();
    temp_r6 = func_020329b4();
    func_02035314(temp_r5, temp_r4, temp_r6, func_020329d4());
    func_0203dad4();
}
