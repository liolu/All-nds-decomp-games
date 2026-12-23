/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02114354();                      /* extern */
M2C_UNK func_021143a8();                      /* extern */
extern void *data_0215fd68;

void func_020e3308(s32 arg0) {
    func_02114354(data_0215fd68 + 0x11DC);
    M2C_FIELD(data_0215fd68, s32 *, 0x1000) = arg0;
    func_021143a8(data_0215fd68 + 0x11DC);
}
