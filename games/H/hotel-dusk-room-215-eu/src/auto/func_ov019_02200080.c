#include "m2c.h"

M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
extern M2C_UNK data_ov019_02202f70;
extern M2C_UNK data_ov019_02202fa0;

void *func_ov019_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov019_02202f70;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov019_02202fa0;
    func_0208a5c0(arg0 + 0x1A9C);
    return arg0;
}
