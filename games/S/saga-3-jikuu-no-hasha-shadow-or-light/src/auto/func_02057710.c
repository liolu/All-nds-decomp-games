/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0200f808();                       /* extern */
extern M2C_UNK func_0205725c;

s32 func_02057710(void *arg0) {
    if (func_0200f808(&func_0205725c) != 2) {
        return 0;
    }
    M2C_FIELD(arg0, s16 *, 0x5C) = 0;
    return 1;
}
