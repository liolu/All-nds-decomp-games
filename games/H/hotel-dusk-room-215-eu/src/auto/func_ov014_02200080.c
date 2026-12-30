#include "m2c.h"

M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_02080474();                      /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
M2C_UNK func_0209b0cc();                      /* extern */
extern M2C_UNK data_ov014_02201c30;
extern M2C_UNK data_ov014_02201c60;

void *func_ov014_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov014_02201c30;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov014_02201c60;
    func_02080474(arg0 + 0x2C0);
    func_0208a5c0(arg0 + 0x18378);
    func_0209b0cc(arg0 + 0x184D4);
    func_0209b0cc(arg0 + 0x184DC);
    return arg0;
}
