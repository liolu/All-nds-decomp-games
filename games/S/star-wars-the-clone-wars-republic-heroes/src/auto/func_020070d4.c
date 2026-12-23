/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006cb0();                            /* extern */
M2C_UNK func_02086d5c();                         /* extern */
extern s32 data_020c5ebc;

void func_020070d4(void) {
    func_02006cb0();
    func_02086d5c(data_020c5ebc + 0x704);
}
