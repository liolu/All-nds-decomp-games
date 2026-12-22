#include "m2c.h"

M2C_UNK func_02008ed0();      /* extern */
M2C_UNK func_020091f0();                     /* extern */
M2C_UNK func_02009558();                     /* extern */
M2C_UNK func_02009714();                         /* extern */
s32 func_02009780();                                /* extern */
M2C_UNK func_0201ec2c();                            /* extern */
M2C_UNK func_0201f6b4();                     /* extern */
M2C_UNK func_020219a4();                     /* extern */

void func_0201f468(void) {
    s32 temp_r4;

    func_0201f6b4(0);
    func_020219a4(0);
    func_0201ec2c();
    func_020091f0(0);
    func_02008ed0(0xFFFF, 0xFFFF, 0xFFFF, 0);
    temp_r4 = func_02009780();
    func_02009558(1);
    func_02009714(temp_r4);
}
