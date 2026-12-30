#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
extern M2C_UNK data_ov013_022050dc;
extern M2C_UNK data_ov013_0220510c;

void *func_ov013_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov013_022050dc;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov013_0220510c;
    func_01ff9878(arg0 + 0x34C);
    func_0208a5c0(arg0 + 0x57C);
    M2C_FIELD(arg0, s8 *, 0x6D8) = 0;
    return arg0;
}
