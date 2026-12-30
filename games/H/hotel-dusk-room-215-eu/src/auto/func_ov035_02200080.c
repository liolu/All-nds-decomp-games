#include "m2c.h"

M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
extern M2C_UNK data_ov035_022027d8;
extern M2C_UNK data_ov035_02202808;

void *func_ov035_02200080(void *arg0, s16 arg1) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov035_022027d8;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov035_02202808;
    func_0208a5c0(arg0 + 0x19E58);
    M2C_FIELD(arg0, s16 *, 0x2A8) = arg1;
    return arg0;
}
