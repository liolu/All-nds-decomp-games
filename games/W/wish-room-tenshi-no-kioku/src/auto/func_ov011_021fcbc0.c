#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
M2C_UNK func_0208b1a8();                      /* extern */
extern M2C_UNK data_ov011_02204e58;
extern M2C_UNK data_ov011_02204edc;
extern M2C_UNK data_ov011_02204f14;
extern M2C_UNK data_ov011_02204f28;

void *func_ov011_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov011_02204e58;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov011_02204edc;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov011_02204f14;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov011_02204f28;
    func_0208b1a8(arg0 + 0x930);
    func_0208b1a8(arg0 + 0x950);
    func_0208b1a8(arg0 + 0x970);
    func_020891fc(arg0 + 0x9B8);
    M2C_FIELD(arg0, s32 *, 0xB20) = 0;
    M2C_FIELD(arg0, s32 *, 0xB24) = 0;
    M2C_FIELD(arg0, s32 *, 0xB28) = 0;
    func_01ff9878(arg0 + 0xB34);
    return arg0;
}
