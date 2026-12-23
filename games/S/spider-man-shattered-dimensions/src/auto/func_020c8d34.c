/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020176b8();                            /* extern */
M2C_UNK func_0201ae6c();                            /* extern */
M2C_UNK func_0202dc98();                            /* extern */

void func_020c8d34(void *arg0) {
    func_0202dc98();
    M2C_FIELD((void *) 0x04000540, s32 *, 0) = (s32) (1 | (M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0) * 2));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0xC)  = (s32) M2C_FIELD((void *) 0x04000540, u16 *, 0xC4);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x10) = (s32) M2C_FIELD((void *) 0x04000540, u16 *, 0xC6);
    func_0201ae6c();
    func_020176b8();
}
