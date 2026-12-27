#include "m2c.h"

s32 func_02043588();                                /* extern */
M2C_UNK func_0204359c();                         /* extern */
s32 func_02050efc();                                /* extern */
M2C_UNK func_02050f44(); /* extern */
extern s32 data_0207f960;

void func_020510b0(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02043588();
    if (func_02050efc() != 0) {
        func_02050f44(data_0207f960 + 0xC4, 0, arg0, 0);
    }
    func_0204359c(temp_r4);
}
