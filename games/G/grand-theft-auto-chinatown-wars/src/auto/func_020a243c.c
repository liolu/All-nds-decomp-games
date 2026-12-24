/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021ebfe0;
s32 func_020a243c(s32 arg0) {
    void *new_var2;
    s8 *new_var;
    new_var2            = *((void **) (((s8 *) (&data_021ebfe0)) + 0x28));
    *((M2C_UNK *) arg0) = (void *) new_var2;
    new_var             = (s8 *) new_var2;
    if (new_var2 != 0) {
        *((u8 *) (new_var + 8)) = (u8) ((*((u8 *) (new_var + 8))) + 1);
    }
    if (!arg0) {
    }
    return arg0;
}
