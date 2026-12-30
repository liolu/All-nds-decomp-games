#include "m2c.h"

M2C_UNK func_0204db54();       /* extern */
M2C_UNK func_02051748();       /* extern */
s32 func_02095ac0();                             /* extern */
M2C_UNK func_02097358();                   /* extern */
extern M2C_UNK data_02104738;

void func_020523d0(s32 arg0) {
    if (func_02095ac0(arg0 + 0x5D0) == 0) {
        return;
    }
    func_02097358(&data_02104738);
    func_0204db54(arg0, 1, 0);
    func_02051748(arg0, 0, 1);
}
