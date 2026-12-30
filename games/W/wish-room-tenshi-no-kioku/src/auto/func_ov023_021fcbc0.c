#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
M2C_UNK func_0208b1a8();                      /* extern */
extern M2C_UNK data_ov023_02200ec0;
extern M2C_UNK data_ov023_02200ef0;

void *func_ov023_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov023_02200ec0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov023_02200ef0;
    func_020891fc(arg0 + 0x2DC);
    func_0208b1a8(arg0 + 0x440);
    func_01ff9878(arg0 + 0x4C8);
    return arg0;
}
