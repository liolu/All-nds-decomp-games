#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
M2C_UNK func_0208b0dc();                      /* extern */
M2C_UNK func_020995dc();                      /* extern */
M2C_UNK func_020db9c0(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *), M2C_UNK *); /* extern */
extern M2C_UNK data_ov025_021ffdac;
extern M2C_UNK data_ov025_021ffddc;
extern M2C_UNK func_020995f0;

void *func_ov025_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov025_021ffdac;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov025_021ffddc;
    func_02088dac(arg0 + 0x2DC);
    func_0208b0dc(arg0 + 0x448);
    func_0208b0dc(arg0 + 0x480);
    func_020db9c0(arg0 + 0x4F4, 0x190, 0xC, func_020995dc, &func_020995f0);
    func_020995dc(arg0 + 0x1944);
    func_020995dc(arg0 + 0x1950);
    func_01ff9878(arg0 + 0x1968);
    M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    return arg0;
}
