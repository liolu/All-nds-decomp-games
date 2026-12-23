/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208a5f0();               /* extern */
extern M2C_UNK data_020daec4;

void func_02092c5c(s32 arg0) {
    M2C_FIELD(&data_020daec4, s32 *, 4) = arg0;
    func_0208a5f0(arg0, 0, 0x21C);
}
