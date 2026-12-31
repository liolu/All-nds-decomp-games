#include "m2c.h"

s32 func_020181a4();
void func_02020c18();
void func_0201779c();
s32 func_02020c5c(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020181a4(*(M2C_UNK *)arg0, 0x14, 4);
    if (temp_r0 == 0) {
        return 0;
    }
    func_02020c18();
    func_0201779c(arg0 + 4, temp_r0);
    return 1;
}
