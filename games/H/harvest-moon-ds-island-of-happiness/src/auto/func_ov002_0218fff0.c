#include "m2c.h"

M2C_UNK func_02085660();                      /* extern */
M2C_UNK func_ov002_0219017c();       /* extern */
M2C_UNK func_ov002_021902e0();       /* extern */

void func_ov002_0218fff0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x5C) = 1;
    func_ov002_021902e0(arg0, 0);
    func_ov002_0219017c(arg0, 0);
    func_02085660(arg0);
}
