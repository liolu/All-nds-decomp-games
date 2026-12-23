/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205b0cc();             /* extern */
s32 func_0205b7f8(); /* extern */
extern M2C_UNK func_020891fc;
extern M2C_UNK func_020892c4;

s32 func_0208952c(void *arg0) {
    if (func_0205b0cc(7, &func_020892c4, 0) != 0) {
        return 0;
    }
    if (func_0205b7f8(&func_020891fc, arg0 + 0x1160, 0x480, arg0 + 0xF40, 0x220, (s32) M2C_FIELD(arg0, u16 *, 2)) == 2) {
        return 1;
    }
    return 0;
}
