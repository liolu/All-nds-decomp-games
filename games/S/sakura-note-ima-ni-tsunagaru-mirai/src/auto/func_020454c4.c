#include "m2c.h"

M2C_UNK func_0202eeec();              /* extern */
s32 func_0202f084();                       /* extern */
extern M2C_UNK data_020b0580;

s32 func_020454c4(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return 1;
    }
    if (func_0202f084(&data_020b0580) == 0) {
        return 1;
    }
    func_0202eeec(&data_020b0580, arg1);
    return 1;
}
