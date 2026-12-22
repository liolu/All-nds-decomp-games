#include "m2c.h"

M2C_UNK func_020c464c();                            /* extern */
extern void **data_020ec334;

s32 func_020cedb0(s32 arg0) {
    func_020c464c();
    if (arg0 != 0) {
        M2C_FIELD(*data_020ec334, M2C_UNK(**)(void **, s32), 0xC)(data_020ec334, arg0);
    }
    return arg0;
}
