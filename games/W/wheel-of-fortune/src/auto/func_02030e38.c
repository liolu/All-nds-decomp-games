/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202a154();           /* extern */
M2C_UNK func_02030b40();                         /* extern */
extern M2C_UNK data_020f0e78;

void func_02030e38(void *arg0) {
    func_02030b40(M2C_FIELD(arg0, s32 *, 0x48));
    func_0202a154(&data_020f0e78, arg0);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~1);
}
