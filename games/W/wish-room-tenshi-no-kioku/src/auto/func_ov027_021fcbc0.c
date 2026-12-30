#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
extern M2C_UNK data_ov027_02200818;
extern M2C_UNK data_ov027_02200860;
extern M2C_UNK data_ov027_0220089c;
extern M2C_UNK data_ov027_022008b0;

void *func_ov027_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov027_02200818;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov027_02200860;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov027_0220089c;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov027_022008b0;
    func_020891fc(arg0 + 0x2E0);
    func_01ff9878(arg0 + 0x44C);
    func_01ff9878(arg0 + 0x55C);
    return arg0;
}
