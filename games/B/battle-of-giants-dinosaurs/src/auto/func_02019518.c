/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006b7c();          /* extern */
extern s32 data_020c17b0;

void func_02019518(void *arg0) {
    func_02006b7c(data_020c17b0, M2C_FIELD(arg0, s32 *, 0x4C), 0, 1);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x1F;
}
