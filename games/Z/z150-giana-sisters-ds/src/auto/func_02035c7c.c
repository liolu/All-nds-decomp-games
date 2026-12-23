/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02017854();                 /* extern */
s32 func_02035c14();                                /* extern */

void func_02035c7c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = func_02035c14();
    func_02017854(arg0 + 0x54, arg1);
}
