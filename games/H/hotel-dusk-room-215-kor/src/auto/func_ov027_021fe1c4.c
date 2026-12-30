#include "m2c.h"

s32 func_020078dc();                       /* extern */
M2C_UNK func_02065874();                     /* extern */
M2C_UNK func_ov027_02200d90();               /* extern */
extern M2C_UNK data_020fde48;

void func_ov027_021fe1c4(M2C_UNK arg0) {
    if (func_020078dc(&data_020fde48) == 0) {
        func_ov027_02200d90(arg0);
    }
    func_02065874(arg0);
}
