/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ef1c8();                            /* extern */
extern M2C_UNK data_0214f5a0;

void func_020ef1b8(s32 arg0) {
    M2C_FIELD(&data_0214f5a0, s32 *, 0x18) = arg0;
    func_020ef1c8();
}
