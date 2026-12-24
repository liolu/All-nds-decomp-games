/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212583c();
void func_02126b94(M2C_UNK arg0, void *arg1) {
    u16 temp_r2;
    temp_r2 = *((u16 *) (((s8 *) arg1) + 2));
    func_0212583c(arg0, (u16) (((u8) (((s32) temp_r2) >> 8)) | (0xFF00 & (temp_r2 << 8))));
}
