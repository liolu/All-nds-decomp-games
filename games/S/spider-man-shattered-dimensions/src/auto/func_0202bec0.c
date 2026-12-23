/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202cb3c();                 /* extern */
M2C_UNK func_0202cb9c();                 /* extern */
extern s32 data_0215e2cc;

void func_0202bec0(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        func_0202cb3c(data_0215e2cc, arg0);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        func_0202cb9c(data_0215e2cc, arg0);
    }
}
