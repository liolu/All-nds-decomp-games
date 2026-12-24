/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020b5a6c();
void func_ov040_02220de0();
extern M2C_UNK data_ov040_02222114;

s32 func_ov040_02221cb0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov040_02222114;
    func_020b5a6c(arg0 + 0x1C);
    func_ov040_02220de0(arg0);
    return arg0;
}
