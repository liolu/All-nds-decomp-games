/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210dd14();                         /* extern */
M2C_UNK func_0210f144();                            /* extern */
extern M2C_UNK data_0216531c;

void func_0210f2c8(void) {
    if (M2C_FIELD(&data_0216531c, u16 *, 0) == 0) {
        M2C_FIELD(&data_0216531c, u16 *, 0) = 1U;
        func_0210f144();
        M2C_FIELD(&data_0216531c, s32 *, 4) = 0;
        M2C_FIELD(&data_0216531c, s32 *, 8) = 0;
        func_0210dd14(0x10);
    }
}
