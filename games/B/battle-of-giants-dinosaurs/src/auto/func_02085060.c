/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201b4c8();                      /* extern */
M2C_UNK func_0201b50c();                      /* extern */
M2C_UNK func_0201b520();                      /* extern */
M2C_UNK func_0203b91c(); /* extern */
extern M2C_UNK func_0201bbd0;
extern M2C_UNK func_020850a4;

void *func_02085060(void *arg0) {
    func_0203b91c(arg0, 1, 0x18, &func_020850a4, &func_0201bbd0);
    func_0201b4c8(arg0);
    M2C_FIELD(arg0, void **, 0x14) = arg0;
    M2C_FIELD(arg0, u8 *, 8)       = 0U;
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        func_0201b50c(arg0);
    } else {
        func_0201b520(arg0);
    }
    return arg0;
}
