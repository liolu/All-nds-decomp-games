/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208070c();                            /* extern */

void func_0207c2a4(void *arg0, s8 arg1) {
    if (M2C_FIELD(arg0, void **, 0xCC) == NULL) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (0xFFFFFBFF & M2C_FIELD(arg0, s32 *, 0x1C));
        return;
    }
    func_0208070c();
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), s8 *, 0xC) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C)                         = (s32) (0x400 | M2C_FIELD(arg0, s32 *, 0x1C));
}
