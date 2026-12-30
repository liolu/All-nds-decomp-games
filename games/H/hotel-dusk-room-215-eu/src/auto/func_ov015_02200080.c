#include "m2c.h"

M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
extern M2C_UNK data_ov015_02201844;
extern M2C_UNK data_ov015_0220188c;
extern M2C_UNK data_ov015_022018c4;
extern M2C_UNK data_ov015_022018d8;

void *func_ov015_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov015_02201844;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov015_0220188c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov015_022018c4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov015_022018d8;
    func_0208a5c0(arg0 + 0x2CC);
    return arg0;
}
