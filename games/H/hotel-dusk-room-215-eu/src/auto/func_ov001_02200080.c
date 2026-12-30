#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_02080474();                      /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
extern M2C_UNK data_ov001_02201d38;
extern M2C_UNK data_ov001_02201d68;

void *func_ov001_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov001_02201d38;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov001_02201d68;
    func_0208a5c0(arg0 + 0xC530);
    func_02080474(arg0 + 0xC69C);
    func_01ff9878(arg0 + 0xC708);
    return arg0;
}
