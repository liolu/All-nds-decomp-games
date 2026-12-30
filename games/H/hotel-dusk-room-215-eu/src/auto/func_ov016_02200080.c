#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
extern M2C_UNK data_ov016_02202db4;
extern M2C_UNK data_ov016_02202de4;

void *func_ov016_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov016_02202db4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov016_02202de4;
    func_0208a5c0(arg0 + 0x2DC);
    func_01ff9878(arg0 + 0x528);
    func_01ff9878(arg0 + 0x638);
    return arg0;
}
