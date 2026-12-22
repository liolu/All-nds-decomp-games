#include "m2c.h"

M2C_UNK func_020ac994();                         /* extern */
M2C_UNK func_020ae37c();                         /* extern */
M2C_UNK func_020b2bf4();                         /* extern */
extern void **data_020ec368;

s32 func_020b2ec0(s32 arg0) {
    func_020ae37c(arg0 + 0x124);
    func_020b2bf4(arg0 + 0xE0);
    func_020ac994(arg0);
    if (arg0 != 0) {
        M2C_FIELD(*data_020ec368, M2C_UNK(**)(void **, s32), 0xC)(data_020ec368, arg0);
    }
    return arg0;
}
