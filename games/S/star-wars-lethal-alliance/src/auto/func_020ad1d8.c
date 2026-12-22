#include "m2c.h"

M2C_UNK func_02080068();                         /* extern */
M2C_UNK func_020afb0c();                         /* extern */
extern void **data_020ec368;

s32 func_020ad1d8(s32 arg0) {
    func_02080068(arg0 + 0xD0);
    func_020afb0c(arg0 + 8);
    if (arg0 != 0) {
        M2C_FIELD(*data_020ec368, M2C_UNK(**)(void **, s32), 0xC)(data_020ec368, arg0);
    }
    return arg0;
}
