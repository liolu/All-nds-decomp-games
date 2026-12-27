#include "m2c.h"

s32 func_02035948();                         /* extern */
s32 func_02062c20();                         /* extern */
s32 func_02062c38();                                /* extern */
M2C_UNK func_02062c6c();       /* extern */
M2C_UNK func_02062d08();            /* extern */

void func_0206265c(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02062c38() != 0) {
        func_02062d08(arg0, arg1);
        return;
    }
    if (func_02035948(0x19) == 0) {
        return;
    }
    func_02062c6c(arg0, func_02062c20(arg0), arg1);
}
