/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020876bc();                 /* extern */

void func_02087760(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xF4) = (s32) (M2C_FIELD(arg0, s32 *, 0xF4) + arg1);
    func_020876bc(arg0, M2C_FIELD(arg0, s32 *, 0xF0));
}
