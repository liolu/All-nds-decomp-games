/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ce780();                             /* extern */
s32 func_020ce81c();                             /* extern */
M2C_UNK func_020ce88c();                    /* extern */
M2C_UNK func_020ce898();                    /* extern */
extern s32 data_021159dc;

void func_020ce66c(void) {
    if (data_021159dc == 0) {
        data_021159dc = 1;
        func_020ce88c(0, func_020ce780(0));
        func_020ce898(0, func_020ce81c(0));
        func_020ce898(2, 0);
        func_020ce88c(2, 0);
        func_020ce88c(3, func_020ce780(3));
        func_020ce898(3, func_020ce81c(3));
        func_020ce88c(4, func_020ce780(4));
        func_020ce898(4, func_020ce81c(4));
        func_020ce88c(5, func_020ce780(5));
        func_020ce898(5, func_020ce81c(5));
        func_020ce88c(6, func_020ce780(6));
        func_020ce898(6, func_020ce81c(6));
    }
}
