#include "m2c.h"

void func_ov001_021c48f4();
extern M2C_UNK data_ov001_021d1894;

s32 func_ov001_021c8474(s32 arg0) {
    func_ov001_021c48f4(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov001_021d1894;
    M2C_FIELD(arg0, s32 *, 0x7d4) = 0;
    return arg0;
}
