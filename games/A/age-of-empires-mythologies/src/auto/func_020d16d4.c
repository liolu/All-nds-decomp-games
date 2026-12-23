/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018704();                                /* extern */
M2C_UNK func_02018930();                    /* extern */
M2C_UNK func_02053e10();                   /* extern */
M2C_UNK func_020d1108();                 /* extern */
extern M2C_UNK data_0214d858;

void func_020d16d4(void *arg0, s32 arg1) {
    func_02053e10(&data_0214d858);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4) = arg1;
    if (func_02018704() != 0) {
        func_02018930(func_02018704(), arg1);
    }
    func_020d1108(M2C_FIELD(arg0, void **, 4), arg1);
}
