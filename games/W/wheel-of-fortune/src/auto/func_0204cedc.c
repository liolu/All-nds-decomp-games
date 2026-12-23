/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02015d20();                         /* extern */
M2C_UNK func_0204ca00();                         /* extern */
extern s32 data_020e4bbc;

void func_0204cedc(void *arg0) {
    func_0204ca00(M2C_FIELD(arg0, s32 *, 8));
    func_02015d20(data_020e4bbc);
}
