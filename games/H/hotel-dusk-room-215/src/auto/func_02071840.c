#include "m2c.h"

s32 func_02004eb0();                         /* extern */
s32 func_02057ce0();                                /* extern */
extern s32 data_021f4a84;

void func_02071840(void *arg0) {
    s32 var_r0;

    if (data_021f4a84 != 0) {
        return;
    }
    var_r0 = func_02004eb0(0x21C);
    if (var_r0 != 0) {
        var_r0 = func_02057ce0();
    }
    data_021f4a84                = var_r0;
    M2C_FIELD(arg0, s8 *, 0x33A) = 1;
}
