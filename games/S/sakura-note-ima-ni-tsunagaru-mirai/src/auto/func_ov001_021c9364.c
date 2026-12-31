#include "m2c.h"

void func_ov001_021c48f4();
extern M2C_UNK data_ov001_021d15ec;

s32 func_ov001_021c9364(s32 arg0, s32 arg1) {
    func_ov001_021c48f4(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov001_021d15ec;
    M2C_FIELD(arg0, s32 *, 0x7D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8A0) = 0;
    return arg0;
}
