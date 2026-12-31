#include "m2c.h"

void func_ov001_021c48f4();
extern M2C_UNK data_ov001_021d2334;

s32 func_ov001_021c78e4(s32 arg0) {
    func_ov001_021c48f4(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov001_021d2334;
    M2C_FIELD(arg0, s32 *, 0x888) = 0;
    return arg0;
}
