/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0200f26c();                  /* extern */
extern M2C_UNK func_0205725c;

s32 func_020575a4(void *arg0) {
    if (func_0200f26c(&func_0205725c, M2C_FIELD(arg0, s32 *, 0x28)) == 2) {
        return 1;
    }
    return 0;
}
