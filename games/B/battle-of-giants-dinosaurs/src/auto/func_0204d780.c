/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040850();               /* extern */
extern M2C_UNK data_020cbd30;

void func_0204d780(s32 arg0) {
    M2C_FIELD(&data_020cbd30, s32 *, 4) = arg0;
    func_02040850(arg0, 0, 0x21C);
}
