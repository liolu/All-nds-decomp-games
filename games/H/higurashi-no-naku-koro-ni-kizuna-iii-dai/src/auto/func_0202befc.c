#include "m2c.h"

M2C_UNK func_0202da00();                            /* extern */
s32 func_0202dc34();                       /* extern */
s8 func_0207958c();                                 /* extern */
M2C_UNK func_02079a4c();                            /* extern */
extern M2C_UNK data_020dc1b4;
extern s8 data_02109278;

void func_0202befc(void) {
    func_0202da00();
    data_02109278 = func_0207958c();
    if (func_0202dc34(&data_020dc1b4) != 0) {
        return;
    }
    func_02079a4c();
}
