#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
M2C_UNK func_0208b0dc();                      /* extern */
extern M2C_UNK data_ov005_02201530;
extern M2C_UNK data_ov005_02201560;

void *func_ov005_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov005_02201530;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov005_02201560;
    func_0208b0dc(arg0 + 0x554);
    func_0208b0dc(arg0 + 0x574);
    func_0208b0dc(arg0 + 0x594);
    func_02088dac(arg0 + 0x5B4);
    M2C_FIELD(arg0, s32 *, 0x71C) = 0;
    M2C_FIELD(arg0, s32 *, 0x720) = 0;
    M2C_FIELD(arg0, s32 *, 0x724) = 0;
    func_01ff9878(arg0 + 0x734);
    return arg0;
}
