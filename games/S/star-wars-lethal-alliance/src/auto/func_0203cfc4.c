#include "m2c.h"

M2C_UNK func_0203bf30();                         /* extern */
M2C_UNK func_020ab49c();                         /* extern */
extern void **data_020ec368;

s32 func_0203cfc4(s32 arg0) {
    func_0203bf30(arg0 + 0x98);
    func_020ab49c(arg0);
    if (arg0 != 0) {
        M2C_FIELD(*data_020ec368, M2C_UNK(**)(void **, s32), 0xC)(data_020ec368, arg0);
    }
    return arg0;
}
