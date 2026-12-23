/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206a338();             /* extern */
s32 func_0206ab28();                             /* extern */
extern M2C_UNK data_0208bad8;

void func_0202f820(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x10C) == 0) {
        var_r0 = func_0206ab28(0x74);
        if (var_r0 != 0) {
            var_r0 = func_0206a338(var_r0, 0x2D, &data_0208bad8);
        }
        M2C_FIELD(arg0, s32 *, 0x10C) = var_r0;
    }
}
