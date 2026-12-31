#include "m2c.h"

void func_ov001_021c48f4();
void func_ov001_021c67b0();
void func_ov001_021c6bc0();
extern M2C_UNK data_ov001_021d1b3c;

s32 func_ov001_021c64f4(s32 arg0, s32 arg1) {
    func_ov001_021c48f4(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov001_021d1b3c;
    M2C_FIELD(arg0, s32 *, 0x7D4) = 0;
    func_ov001_021c67b0(arg0);
    func_ov001_021c6bc0(arg0);
    return arg0;
}
