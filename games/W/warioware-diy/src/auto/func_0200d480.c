/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200d3d8();                            /* extern */

void func_0200d480(void *arg0) {
    M2C_FIELD(arg0, u8 *, 8) = (u8) ((M2C_FIELD(arg0, u8 *, 8) & ~1) | 1);
    func_0200d3d8();
}
