/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020157c4();                            /* extern */
M2C_UNK func_02018490();                            /* extern */
M2C_UNK func_0202a708();                            /* extern */

void func_02012500(void *arg0) {
    func_0202a708();
    M2C_FIELD((void *) 0x04000540, s32 *, 0) = (s32) (1 | (M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0) * 2));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0xC)  = (s32) M2C_FIELD((void *) 0x04000540, u16 *, 0xC4);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x10) = (s32) M2C_FIELD((void *) 0x04000540, u16 *, 0xC6);
    func_02018490();
    func_020157c4();
}
