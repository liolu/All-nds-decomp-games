#include "m2c.h"

void func_02061fe0();
extern M2C_UNK data_ov000_021d4bcc;

s32 func_ov000_021ca3a4(s32 arg0) {
    func_02061fe0(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_021d4bcc;
    M2C_FIELD(arg0, s32 *, 0x970) = 0;
    return arg0;
}
