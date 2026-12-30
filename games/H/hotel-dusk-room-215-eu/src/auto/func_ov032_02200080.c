#include "m2c.h"

M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
extern M2C_UNK data_ov032_02201bd8;
extern M2C_UNK data_ov032_02201c20;
extern M2C_UNK data_ov032_02201c58;
extern M2C_UNK data_ov032_02201c6c;

void *func_ov032_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov032_02201bd8;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov032_02201c20;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov032_02201c58;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov032_02201c6c;
    func_0208a5c0(arg0 + 0x2E0);
    return arg0;
}
