#include "m2c.h"

M2C_UNK func_02008c18();       /* extern */
extern M2C_UNK data_020ff0e4;

void func_02014acc(s32 arg0) {
    M2C_FIELD(&data_020ff0e4, s32 *, 4) = arg0;
    func_02008c18(arg0, 0, 0x21C);
}
