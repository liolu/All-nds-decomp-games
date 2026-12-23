/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200463c();                         /* extern */
M2C_UNK func_0212b1ec();    /* extern */
extern M2C_UNK func_02018528;

void *func_02018664(void *arg0) {
    func_0200463c(M2C_FIELD(arg0, s32 *, 0x484));
    M2C_FIELD(arg0, s32 *, 0x484) = 0;
    func_0212b1ec(M2C_FIELD(arg0, s32 *, 0x480), 0x80, 8, &func_02018528);
    M2C_FIELD(arg0, s32 *, 0x480) = 0;
    return arg0;
}
