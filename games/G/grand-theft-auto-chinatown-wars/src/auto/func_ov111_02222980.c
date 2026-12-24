/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov111_02222b6c();
void func_020a2a3c();
extern M2C_UNK data_ov111_02223070;

s32 func_ov111_02222980(s32 arg0) {
    func_ov111_02222b6c(arg0);
    *(M2C_UNK *) arg0 = &data_ov111_02223070;
    func_020a2a3c(arg0 + 0x34, 0, 0);
    return arg0;
}
