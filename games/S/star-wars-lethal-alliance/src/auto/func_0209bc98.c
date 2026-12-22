#include "m2c.h"

M2C_UNK func_020984c0();                         /* extern */
extern void **data_020ec334;

s32 func_0209bc98(s32 arg0) {
    func_020984c0(arg0 + 0x18);
    func_020984c0(arg0 + 0x10);
    func_020984c0(arg0 + 8);
    if (arg0 != 0) {
        M2C_FIELD(*data_020ec334, M2C_UNK(**)(void **, s32), 0xC)(data_020ec334, arg0);
    }
    return arg0;
}
