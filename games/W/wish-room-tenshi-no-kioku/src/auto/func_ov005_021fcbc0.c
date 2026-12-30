#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
M2C_UNK func_0208b1a8();                      /* extern */
extern M2C_UNK data_ov005_022015b0;
extern M2C_UNK data_ov005_022015e0;

void *func_ov005_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov005_022015b0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov005_022015e0;
    func_0208b1a8(arg0 + 0x554);
    func_0208b1a8(arg0 + 0x574);
    func_0208b1a8(arg0 + 0x594);
    func_020891fc(arg0 + 0x5B4);
    M2C_FIELD(arg0, s32 *, 0x71C) = 0;
    M2C_FIELD(arg0, s32 *, 0x720) = 0;
    M2C_FIELD(arg0, s32 *, 0x724) = 0;
    func_01ff9878(arg0 + 0x734);
    return arg0;
}
