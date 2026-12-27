#include "m2c.h"

M2C_UNK func_02043e90();       /* extern */
extern M2C_UNK data_0207f964;

void func_02051128(s32 arg0) {
    M2C_FIELD(&data_0207f964, s32 *, 4) = arg0;
    func_02043e90(arg0, 0, 0x21C);
}
