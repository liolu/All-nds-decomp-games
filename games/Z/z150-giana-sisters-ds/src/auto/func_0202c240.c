/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201ef28();           /* extern */
M2C_UNK func_0202b880();                         /* extern */
extern M2C_UNK data_0206a5dc;

void func_0202c240(void *arg0) {
    func_0202b880(M2C_FIELD(arg0, s32 *, 0x48));
    func_0201ef28(&data_0206a5dc, arg0);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~1);
}
