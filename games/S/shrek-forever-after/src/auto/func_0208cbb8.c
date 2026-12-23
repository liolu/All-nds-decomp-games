/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208c438();                         /* extern */
s32 func_0208c644();                                /* extern */
s32 func_020ebaa0();                                /* extern */
extern s32 data_02146ccc;

void func_0208cbb8(void) {
    s32 var_r0;

    if ((func_020ebaa0() != 0) && (data_02146ccc != 0) && (func_0208c644() != 0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_0208c438(data_02146ccc);
    }
}
