#include "m2c.h"

M2C_UNK func_0213bea4();                            /* extern */
s32 func_0213dbb4(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK data_021d1328;
extern M2C_UNK data_021d1414;

void func_020cb63c(void) {
    func_0213bea4();
    M2C_FIELD(&data_021d1328, s32 *, 0x18) = func_0213dbb4(&data_021d1414, 0xF0000);
    M2C_FIELD(&data_021d1328, s32 *, 0x14) = 0;
    M2C_FIELD(&data_021d1328, s32 *, 0xc)  = 0;
}
