/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202e310(); /* extern */
M2C_UNK func_0202e320();                      /* extern */
extern s32 data_0215df48;
extern M2C_UNK func_01ff8d9c;

void func_02016e74(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x168) == 0) {
        func_0202e320(arg0 + 0x14);
        return;
    }
    M2C_FIELD(arg0, void **, 0x40) = arg0;
    func_0202e310(arg0 + 0x14, &func_01ff8d9c, 0, 6, 3);
    data_0215df48 = M2C_FIELD(arg0, s32 *, 0x168);
}
