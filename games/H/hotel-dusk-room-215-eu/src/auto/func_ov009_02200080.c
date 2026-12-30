#include "m2c.h"

M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
extern M2C_UNK data_ov009_0220520c;
extern M2C_UNK data_ov009_0220523c;

void *func_ov009_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov009_0220520c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov009_0220523c;
    func_0208a5c0(arg0 + 0x840);
    return arg0;
}
