#include "m2c.h"

M2C_UNK func_0203bf30();                         /* extern */
extern void **data_020ec350;

s32 func_02089eec(s32 arg0) {
    func_0203bf30(arg0 + 0x18);
    func_0203bf30(arg0 + 8);
    if (arg0 != 0) {
        M2C_FIELD(*data_020ec350, M2C_UNK(**)(void **, s32), 0xC)(data_020ec350, arg0);
    }
    return arg0;
}
