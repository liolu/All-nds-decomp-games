#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
M2C_UNK func_0208c8f0();                      /* extern */
extern M2C_UNK data_ov006_022043cc;
extern M2C_UNK data_ov006_022043fc;

void *func_ov006_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov006_022043cc;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov006_022043fc;
    func_0208c8f0(arg0 + 0x4F0);
    func_0208c8f0(arg0 + 0x510);
    func_0208a5c0(arg0 + 0x53C);
    func_01ff9878(arg0 + 0x6A4);
    M2C_FIELD(arg0, s32 *, 0x7B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x7B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7BC) = 0;
    return arg0;
}
