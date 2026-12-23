/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ce288();                                /* extern */
s32 func_020ce780();                             /* extern */
s32 func_020ce81c();                             /* extern */
M2C_UNK func_020ce88c();                    /* extern */
M2C_UNK func_020ce898();                    /* extern */
M2C_UNK func_020ce9ac();                         /* extern */
M2C_UNK func_020ce9b4();                         /* extern */
extern M2C_UNK data_021159dc;

void func_020ce71c(void) {
    func_020ce88c(2, func_020ce780(2));
    func_020ce898(2, func_020ce81c(2));
    if ((M2C_FIELD(&data_021159dc, s32 *, 4) == 0) || ((func_020ce288() & 3) == 1)) {
        func_020ce9ac(0x0200002B);
        func_020ce9b4(0x023E0021);
    }
}
