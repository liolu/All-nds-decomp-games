#include "m2c.h"

M2C_UNK func_020ab49c();                         /* extern */
M2C_UNK func_020c6ee0();                         /* extern */
M2C_UNK func_020c6f40();                         /* extern */
extern void **data_020ec368;

s32 func_020c689c(s32 arg0) {
    func_020c6ee0(arg0 + 0xA8);
    func_020c6f40(arg0 + 0x94);
    func_020ab49c(arg0);
    if (arg0 != 0) {
        M2C_FIELD(*data_020ec368, M2C_UNK(**)(void **, s32), 0xC)(data_020ec368, arg0);
    }
    return arg0;
}
