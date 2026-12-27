#include "m2c.h"

s32 func_02035948();                         /* extern */
s32 func_02062dd4();                         /* extern */
s32 func_02062dec();                                /* extern */
M2C_UNK func_02062e20();       /* extern */
M2C_UNK func_02062ed0();            /* extern */

void func_02062718(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02062dec() != 0) {
        func_02062ed0(arg0, arg1);
        return;
    }
    if (func_02035948(0x19) == 0) {
        return;
    }
    func_02062e20(arg0, func_02062dd4(arg0), arg1);
}
