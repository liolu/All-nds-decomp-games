#include "m2c.h"

s32 func_02007dd0();                                /* extern */
M2C_UNK func_02007de4();                         /* extern */
s32 func_020148a8();                                /* extern */
M2C_UNK func_020148f0(); /* extern */
extern s32 data_020ff0e0;

void func_02014a54(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02007dd0();
    if (func_020148a8() != 0) {
        func_020148f0(data_020ff0e0 + 0xC4, 0, arg0, 0);
    }
    func_02007de4(temp_r4);
}
