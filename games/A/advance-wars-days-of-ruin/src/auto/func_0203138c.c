#include "m2c.h"

s32 func_02021a90();                             /* extern */
s32 func_0202f48c();                         /* extern */
M2C_UNK func_0202f558();                     /* extern */
M2C_UNK func_0203155c();           /* extern */
extern s32 data_02138ac0;

s32 func_0203138c(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0202f48c(1);
    temp_r0 = func_0202f48c(4);
    func_0203155c(temp_r5, arg0, temp_r0);
    data_02138ac0 = 4;
    if (func_02021a90(temp_r0) == 0) {
        return 0xC;
    }
    func_0202f558(2);
    return 0x11;
}
