/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201bdb8();           /* extern */
M2C_UNK func_0202409c();                         /* extern */
extern M2C_UNK data_0213c158;

void func_020249c0(void *arg0) {
    func_0202409c(M2C_FIELD(arg0, s32 *, 0x48));
    func_0201bdb8(&data_0213c158, arg0);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~1);
}
