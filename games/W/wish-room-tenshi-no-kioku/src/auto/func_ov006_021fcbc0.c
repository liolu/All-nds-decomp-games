#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
M2C_UNK func_0208b1a8();                      /* extern */
extern M2C_UNK data_ov006_02200f0c;
extern M2C_UNK data_ov006_02200f3c;

void *func_ov006_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov006_02200f0c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov006_02200f3c;
    func_0208b1a8(arg0 + 0x4F0);
    func_0208b1a8(arg0 + 0x510);
    func_020891fc(arg0 + 0x53C);
    func_01ff9878(arg0 + 0x6A4);
    M2C_FIELD(arg0, s32 *, 0x7B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x7B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7BC) = 0;
    return arg0;
}
