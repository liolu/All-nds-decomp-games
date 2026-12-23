/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201db3c();                 /* extern */
extern M2C_UNK func_0201dd30;

void func_0201d008(void *arg0, s32 arg1) {
    func_0201db3c(arg1, arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_0201dd30;
}
