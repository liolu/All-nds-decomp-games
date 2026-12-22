#include "m2c.h"

M2C_UNK func_020082e4();                 /* extern */
M2C_UNK func_02008690();                 /* extern */
M2C_UNK func_020086e8();               /* extern */
void *func_020555d4();                              /* extern */
s32 func_0205592c();                             /* extern */

void func_02055940(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 2) {
        temp_r0                      = func_020555d4();
        M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s16 *, 0x38);
        M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s16 *, 0x3A);
    }
    func_02008690(arg0 + 0x2C, func_0205592c(M2C_FIELD(arg0, s32 *, 0xC)));
    func_020086e8(M2C_FIELD(arg0, s16 *, 0x32), M2C_FIELD(arg0, s16 *, 0x34), func_0205592c(M2C_FIELD(arg0, s32 *, 0xC)));
    func_020082e4(arg0 + 0x28, func_0205592c(M2C_FIELD(arg0, s32 *, 0xC)));
}
