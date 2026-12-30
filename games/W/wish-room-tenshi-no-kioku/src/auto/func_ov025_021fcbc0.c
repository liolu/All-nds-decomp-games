#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
M2C_UNK func_0208b1a8();                      /* extern */
M2C_UNK func_020995e4();                      /* extern */
M2C_UNK func_020dbcac(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *), M2C_UNK *); /* extern */
extern M2C_UNK data_ov025_021ffe2c;
extern M2C_UNK data_ov025_021ffe5c;
extern M2C_UNK func_020995f8;

void *func_ov025_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov025_021ffe2c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov025_021ffe5c;
    func_020891fc(arg0 + 0x2DC);
    func_0208b1a8(arg0 + 0x448);
    func_0208b1a8(arg0 + 0x480);
    func_020dbcac(arg0 + 0x4F4, 0x190, 0xC, func_020995e4, &func_020995f8);
    func_020995e4(arg0 + 0x1944);
    func_020995e4(arg0 + 0x1950);
    func_01ff9878(arg0 + 0x1968);
    M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    return arg0;
}
