#include "m2c.h"

M2C_UNK func_020030dc();                            /* extern */
extern void **data_020ec368;

s32 func_0200fbb0(s32 arg0) {
    func_020030dc();
    if (arg0 != 0) {
        M2C_FIELD(*data_020ec368, M2C_UNK(**)(void **, s32), 0xC)(data_020ec368, arg0);
    }
    return arg0;
}
