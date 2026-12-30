#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
M2C_UNK func_0208c8f0();                      /* extern */
M2C_UNK func_0209b120();                      /* extern */
M2C_UNK func_020ddb68(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *), M2C_UNK *); /* extern */
extern M2C_UNK data_ov025_0220330c;
extern M2C_UNK data_ov025_0220333c;
extern M2C_UNK func_0209b134;

void *func_ov025_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov025_0220330c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov025_0220333c;
    func_0208a5c0(arg0 + 0x2DC);
    func_0208c8f0(arg0 + 0x448);
    func_0208c8f0(arg0 + 0x480);
    func_020ddb68(arg0 + 0x4F4, 0x190, 0xC, func_0209b120, &func_0209b134);
    func_0209b120(arg0 + 0x1944);
    func_0209b120(arg0 + 0x1950);
    func_01ff9878(arg0 + 0x1968);
    M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    return arg0;
}
