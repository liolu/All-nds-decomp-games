#include "m2c.h"

s32 func_020407e0();              /* extern */
s32 func_0204088c();                       /* extern */
extern M2C_UNK (*data_020ce940)(M2C_UNK);
extern M2C_UNK data_0210ccfc;

s32 func_02040268(M2C_UNK arg0) {
    if (func_020407e0(&data_0210ccfc, arg0) != 0) {
        if (func_0204088c(&data_0210ccfc) == 0) {
            return 0;
        }
        data_020ce940(arg0);
        return 1;
    }
    data_020ce940(arg0);
    return 1;
}
