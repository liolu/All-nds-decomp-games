/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020cdb00();                                /* extern */
s32 func_020ce1b0();                         /* extern */
s32 func_020ce294();                         /* extern */
M2C_UNK func_020ce33c();                /* extern */
M2C_UNK func_020ce350();                /* extern */
M2C_UNK func_020ce608();                         /* extern */
M2C_UNK func_020ce610();                         /* extern */
extern M2C_UNK data_02115be0;

void func_020ce11c(void) {
    func_020ce33c(2, func_020ce1b0(2));
    func_020ce350(2, func_020ce294(2));
    if ((M2C_FIELD(&data_02115be0, s32 *, 4) != 0) && ((func_020cdb00() & 3) != 1)) {
        return;
    }
    func_020ce608(0x0200002B);
    func_020ce610(0x023E0021);
}
