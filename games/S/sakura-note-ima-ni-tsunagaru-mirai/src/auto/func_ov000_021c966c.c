#include "m2c.h"

void func_ov000_021c29c0();
extern M2C_UNK data_ov000_021d4ea8;

s32 func_ov000_021c966c(s32 arg0) {
    func_ov000_021c29c0(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_021d4ea8;
    M2C_FIELD(arg0, s8 *, 0x9B4) = 0;
    return arg0;
}
