/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov040_02221bb4();
void func_ov040_02221bd4();
extern M2C_UNK data_ov040_022220a4;

s32 func_ov040_02221b98(s32 arg0) {
    func_ov040_02221bb4(arg0);
    *(M2C_UNK *) arg0 = &data_ov040_022220a4;
    func_ov040_02221bd4(arg0 + 8);
    return arg0;
}
