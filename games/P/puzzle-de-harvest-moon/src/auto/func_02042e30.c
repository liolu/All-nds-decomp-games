#include "m2c.h"

s32 func_020427c4();                                /* extern */
s32 func_02042ec4();                         /* extern */
s32 func_02042fa8();                         /* extern */
M2C_UNK func_02043050();                /* extern */
M2C_UNK func_02043064();                /* extern */
M2C_UNK func_0204312c();                         /* extern */
M2C_UNK func_02043134();                         /* extern */
extern M2C_UNK data_02076bf8;

void func_02042e30(void) {
    func_02043050(2, func_02042ec4(2));
    func_02043064(2, func_02042fa8(2));
    if ((M2C_FIELD(&data_02076bf8, s32 *, 4) != 0) && ((func_020427c4() & 3) != 1)) {
        return;
    }
    func_0204312c(0x0200002B);
    func_02043134(0x023E0021);
}
