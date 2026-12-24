/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136e14();               /* extern */
extern M2C_UNK data_021fcbc4;

void func_02141b5c(s32 arg0) {
    M2C_FIELD(&data_021fcbc4, s32 *, 4) = arg0;
    func_02136e14(arg0, 0, 0x21C);
}
