#include "m2c.h"

M2C_UNK func_02002600();                         /* extern */
M2C_UNK func_0201b108();                         /* extern */
extern void **data_020ec368;

s32 func_0201b1ac(s32 arg0) {
    func_0201b108(arg0 + 0xBC);
    func_02002600(arg0);
    if (arg0 != 0) {
        M2C_FIELD(*data_020ec368, M2C_UNK(**)(void **, s32), 0xC)(data_020ec368, arg0);
    }
    return arg0;
}
