#include "m2c.h"

M2C_UNK func_020ac994();                            /* extern */
extern void **data_020ec368;

s32 func_020b69f0(s32 arg0) {
    func_020ac994();
    if (arg0 != 0) {
        M2C_FIELD(*data_020ec368, M2C_UNK(**)(void **, s32), 0xC)(data_020ec368, arg0);
    }
    return arg0;
}
