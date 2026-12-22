/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_02028aa0();                /* extern */
s32 func_020b9788();             /* extern */
extern M2C_UNK data_020eab30;

void func_020ba2cc(M2C_UNK arg0) {
    M2C_UNK *sp0;

    sp0 = &data_020eab30;
    func_02028aa0(func_020b9788(&sp0, 0), arg0);
}
