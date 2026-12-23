/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02104dc0();    /* extern */
extern M2C_UNK func_0202cea0;

void *func_0202cd8c(void *arg0) {
    func_02104dc0(M2C_FIELD(arg0, s32 *, 4), 0xC, 8, &func_0202cea0);
    return arg0;
}
