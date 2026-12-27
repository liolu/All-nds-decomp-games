#include "m2c.h"

M2C_UNK func_0203bb10();          /* extern */
s32 func_02043588();                                /* extern */
M2C_UNK func_0204359c();                         /* extern */
extern M2C_UNK data_02075c5c;

void func_0203e514(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02043588();
    func_0203bb10(&data_02075c5c, arg0);
    func_0204359c(temp_r4);
}
