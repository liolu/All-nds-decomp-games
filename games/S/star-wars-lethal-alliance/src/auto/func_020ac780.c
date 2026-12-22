#include "m2c.h"

M2C_UNK func_020ab49c();                            /* extern */
extern void **data_020ec368;

s32 func_020ac780(s32 arg0) {
    func_020ab49c();
    if (arg0 != 0) {
        M2C_FIELD(*data_020ec368, M2C_UNK(**)(void **, s32), 0xC)(data_020ec368, arg0);
    }
    return arg0;
}
