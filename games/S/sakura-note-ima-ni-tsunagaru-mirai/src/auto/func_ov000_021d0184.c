#include "m2c.h"

s32 func_0202ec9c();
extern M2C_UNK data_020b0580;

void func_ov000_021d0184(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x998) = func_0202ec9c(&data_020b0580, 0x14, 0, 0x7F, 0);
}
