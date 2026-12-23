/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201e638();                                /* extern */
s32 func_0206ab28();                             /* extern */
extern M2C_UNK data_020ad950;

void func_0201e61c(void) {
    s32 var_r0;

    var_r0 = func_0206ab28(0x18);
    if (var_r0 != 0) {
        var_r0 = func_0201e638();
    }
    M2C_FIELD(&data_020ad950, s32 *, 4) = var_r0;
}
