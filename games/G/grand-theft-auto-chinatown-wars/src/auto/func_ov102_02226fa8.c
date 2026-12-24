/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov102_02227508();
void func_020a2a3c();
void func_020a2a28();
void func_ov102_02226e64();
extern M2C_UNK data_ov102_022288a8;

s32 func_ov102_02226fa8(s32 arg0) {
    func_ov102_02227508(arg0);
    *(M2C_UNK *) arg0 = &data_ov102_022288a8;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a28(arg0 + 0x40);
    func_ov102_02226e64(arg0 + 0x48);
    return arg0;
}
