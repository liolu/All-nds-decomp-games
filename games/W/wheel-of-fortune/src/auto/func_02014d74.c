/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202af68(); /* extern */
M2C_UNK func_0202af78();                      /* extern */
extern s32 data_020ec66c;
extern M2C_UNK func_02014db0;

void func_02014d74(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x168) == 0) {
        func_0202af78(arg0 + 0x14);
        return;
    }
    M2C_FIELD(arg0, void **, 0x40) = arg0;
    func_0202af68(arg0 + 0x14, &func_02014db0, 0, 6, 3);
    data_020ec66c = M2C_FIELD(arg0, s32 *, 0x168);
}
