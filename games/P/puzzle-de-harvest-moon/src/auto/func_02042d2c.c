#include "m2c.h"

s32 func_02042ec4();                         /* extern */
s32 func_02042fa8();                         /* extern */
M2C_UNK func_02043050();                /* extern */
M2C_UNK func_02043064();                /* extern */
extern s32 data_02076bf8;

void func_02042d2c(void) {
    if (data_02076bf8 != 0) {
        return;
    }
    data_02076bf8 = 1;
    func_02043050(0, func_02042ec4(0));
    func_02043064(0, func_02042fa8(0));
    func_02043064(2, 0);
    func_02043050(2, 0);
    func_02043050(3, func_02042ec4(3));
    func_02043064(3, func_02042fa8(3));
    func_02043050(4, func_02042ec4(4));
    func_02043064(4, func_02042fa8(4));
    func_02043050(5, func_02042ec4(5));
    func_02043064(5, func_02042fa8(5));
    func_02043050(6, func_02042ec4(6));
    func_02043064(6, func_02042fa8(6));
}
