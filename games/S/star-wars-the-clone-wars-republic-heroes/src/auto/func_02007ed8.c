/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006a24();                         /* extern */
M2C_UNK func_02086d6c();                         /* extern */
extern s32 data_020c5ebc;

void func_02007ed8(s32 arg0) {
    func_02086d6c(data_020c5ebc + 0x704);
    func_02006a24(arg0);
}
