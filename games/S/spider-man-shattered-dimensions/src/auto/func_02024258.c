/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02024238();                      /* extern */

void *func_02024258(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 2) = 0;
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 6)  = 0;
    M2C_FIELD(arg0, s8 *, 7)  = 0;
    func_02024238(arg0 + 8);
    return arg0;
}
