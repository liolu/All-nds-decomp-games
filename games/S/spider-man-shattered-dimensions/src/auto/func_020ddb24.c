/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201d44c();                    /* extern */
M2C_UNK func_020d7a50();             /* extern */

void func_020ddb24(void *arg0) {
    s32 sp4;
    s32 sp0;

    func_020d7a50(&sp4, M2C_FIELD(arg0, s32 *, 0xC), 0x5469746C);
    func_0201d44c(sp4, M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 8));
    func_020d7a50(&sp0, M2C_FIELD(arg0, s32 *, 0xC), 0x44657363);
    func_0201d44c(sp0, M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0xC));
}
