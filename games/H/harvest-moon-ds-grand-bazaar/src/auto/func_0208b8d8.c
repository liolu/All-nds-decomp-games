#include "m2c.h"

M2C_UNK func_02082be0();                            /* extern */
M2C_UNK func_02082d1c();                            /* extern */
M2C_UNK func_0208a3f0();                            /* extern */
extern M2C_UNK data_02271d44;

void func_0208b8d8(s32 arg0) {
    M2C_FIELD(&data_02271d44, s32 *, 0xC) = arg0;
    func_02082be0();
    func_02082d1c();
    func_0208a3f0();
}
