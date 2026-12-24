/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02003208(); /* extern */
M2C_UNK func_020facf0();                   /* extern */
s32 func_020fb268();                                /* extern */
extern M2C_UNK data_021715c8;
extern M2C_UNK data_021f034c;

void *func_020fa79c(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 2) = arg1;
    if (func_02003208(&data_021715c8, (0xF00 * arg1) + func_020fb268(), arg0 + 0xDAC, 0xD90, 1, 0) == 0) {
        return NULL;
    }
    func_020facf0(&data_021f034c);
    return arg0 + 0xDAC;
}
