#include "m2c.h"

s32 func_02007dd0();                                /* extern */
M2C_UNK func_02007de4();                         /* extern */
M2C_UNK func_02009c18();                     /* extern */

void func_02009a64(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02007dd0();
    func_02009c18(arg1);
    func_02007de4(temp_r4);
}
