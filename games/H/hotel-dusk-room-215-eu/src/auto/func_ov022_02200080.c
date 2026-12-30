#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
extern M2C_UNK data_ov022_022054a4;
extern M2C_UNK data_ov022_022054d4;

void *func_ov022_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov022_022054a4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov022_022054d4;
    func_0208a5c0(arg0 + 0x56E8);
    func_01ff9878(arg0 + 0x5850);
    return arg0;
}
