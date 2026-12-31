#include "m2c.h"

void func_0206c06c();
extern M2C_UNK data_ov001_021d127c;

s32 func_ov001_021c4728(s32 arg0, s32 arg1) {
    func_0206c06c(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov001_021d127c;
    M2C_FIELD(arg0, s32 *, 0x438) = arg1;
    return arg0;
}
