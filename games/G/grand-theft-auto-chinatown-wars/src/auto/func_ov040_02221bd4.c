/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02001c44();
void func_ov040_02221c00();
void func_ov040_02221c50();
extern M2C_UNK data_ov040_0222214c;

s32 func_ov040_02221bd4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov040_0222214c;
    func_02001c44(arg0 + 0x1C);
    func_ov040_02221c00(arg0 + 0x28);
    func_ov040_02221c50(arg0 + 0x60);
    return arg0;
}
