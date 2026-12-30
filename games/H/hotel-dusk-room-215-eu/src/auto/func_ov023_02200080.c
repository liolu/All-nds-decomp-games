#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
M2C_UNK func_0208c8f0();                      /* extern */
extern M2C_UNK data_ov023_02204380;
extern M2C_UNK data_ov023_022043b0;

void *func_ov023_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov023_02204380;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov023_022043b0;
    func_0208a5c0(arg0 + 0x2DC);
    func_0208c8f0(arg0 + 0x440);
    func_01ff9878(arg0 + 0x4C8);
    return arg0;
}
