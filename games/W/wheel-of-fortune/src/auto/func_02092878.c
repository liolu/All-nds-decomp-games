/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0208dd24();                      /* extern */

void func_02092878(void *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x10), s32 *, 0x24) = arg1;
    func_0208dd24(M2C_FIELD(arg0, void **, 8) + 0x5C);
}
