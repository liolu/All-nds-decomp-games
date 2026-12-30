#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
M2C_UNK func_0208c8f0();                      /* extern */
extern M2C_UNK data_ov005_02204a70;
extern M2C_UNK data_ov005_02204aa0;

void *func_ov005_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov005_02204a70;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov005_02204aa0;
    func_0208c8f0(arg0 + 0x554);
    func_0208c8f0(arg0 + 0x574);
    func_0208c8f0(arg0 + 0x594);
    func_0208a5c0(arg0 + 0x5B4);
    M2C_FIELD(arg0, s32 *, 0x71C) = 0;
    M2C_FIELD(arg0, s32 *, 0x720) = 0;
    M2C_FIELD(arg0, s32 *, 0x724) = 0;
    func_01ff9878(arg0 + 0x734);
    return arg0;
}
