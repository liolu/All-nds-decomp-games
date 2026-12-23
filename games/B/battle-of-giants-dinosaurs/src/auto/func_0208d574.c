/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020014b8();       /* extern */
s32 func_0205a024();                                /* extern */

void *func_0208d574(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s32 *, 0)   = (s32) (func_0205a024() + 0x118);
    M2C_FIELD(arg0, void **, 4) = NULL;
    func_020014b8(arg0, 1, 0, 0);
    *M2C_FIELD(M2C_FIELD(arg0, void **, 4), s8 **, 0xC) = arg1;
    return arg0;
}
