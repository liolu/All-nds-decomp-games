#include "m2c.h"

M2C_UNK func_02041e38();                 /* extern */
M2C_UNK func_02042010();                            /* extern */
s32 func_02043588();                                /* extern */
M2C_UNK func_0204359c();                         /* extern */
extern M2C_UNK data_0207697c;

void func_0204242c(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_02043588();
    temp_r5 = *M2C_FIELD(&data_0207697c, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_02041e38(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_02042010();
    func_0204359c(temp_r4);
}
