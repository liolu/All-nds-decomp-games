#include "m2c.h"

M2C_UNK func_0209bdd0();                            /* extern */
extern void **data_020ec334;

s32 func_0209c054(s32 arg0) {
    func_0209bdd0();
    if (arg0 != 0) {
        M2C_FIELD(*data_020ec334, M2C_UNK(**)(void **, s32), 0xC)(data_020ec334, arg0);
    }
    return arg0;
}
