#include "m2c.h"

M2C_UNK func_02002a20();                         /* extern */
M2C_UNK func_0201b108();                         /* extern */
M2C_UNK func_020c464c();                         /* extern */
extern void **data_020ec368;

s32 func_020c9c4c(s32 arg0) {
    func_020c464c(arg0 + 0x58);
    func_02002a20(arg0 + 0x3C);
    func_0201b108(arg0 + 0x28);
    func_0201b108(arg0 + 0x14);
    if (arg0 != 0) {
        M2C_FIELD(*data_020ec368, M2C_UNK(**)(void **, s32), 0xC)(data_020ec368, arg0);
    }
    return arg0;
}
