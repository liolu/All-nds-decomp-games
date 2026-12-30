#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
extern M2C_UNK data_ov027_02203cf8;
extern M2C_UNK data_ov027_02203d40;
extern M2C_UNK data_ov027_02203d7c;
extern M2C_UNK data_ov027_02203d90;

void *func_ov027_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov027_02203cf8;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov027_02203d40;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov027_02203d7c;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov027_02203d90;
    func_0208a5c0(arg0 + 0x2E0);
    func_01ff9878(arg0 + 0x44C);
    func_01ff9878(arg0 + 0x55C);
    return arg0;
}
