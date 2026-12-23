/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202fd0c();                    /* extern */
M2C_UNK func_02042318();                    /* extern */

s32 func_0203fe00(void *arg0, void *arg1) {
    func_02042318(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 8));
    func_0202fd0c(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 8));
    return 1;
}
