/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02003f8c();               /* extern */
M2C_UNK func_ov000_020e9018();                   /* extern */
extern M2C_UNK data_020c1760;
extern s32 data_ov000_020f04c0;

void func_02004660(void) {
    func_02003f8c(M2C_FIELD(&data_020c1760, s32 *, 4), 3, 1);
    func_ov000_020e9018(data_ov000_020f04c0);
}
