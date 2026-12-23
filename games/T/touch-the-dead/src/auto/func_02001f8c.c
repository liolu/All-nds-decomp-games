/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020549d0();            /* extern */
extern M2C_UNK data_020afae0;

s32 func_02001f8c(void) {
    s32 sp0;

    sp0 = 0xCACACACA;
    sp0 = 0xCACACACA;
    if (func_020549d0(0, &sp0, 4, 2) == 0) {
        M2C_FIELD(&data_020afae0, u16 *, 2) = (u16) (1 | M2C_FIELD(&data_020afae0, u16 *, 2));
        return 0;
    }
    return 1;
}
