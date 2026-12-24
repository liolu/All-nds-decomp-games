#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
M2C_UNK func_0208b0dc();                      /* extern */
extern M2C_UNK data_ov011_02204dd8;
extern M2C_UNK data_ov011_02204e5c;
extern M2C_UNK data_ov011_02204e94;
extern M2C_UNK data_ov011_02204ea8;

void *func_ov011_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov011_02204dd8;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov011_02204e5c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov011_02204e94;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov011_02204ea8;
    func_0208b0dc(arg0 + 0x930);
    func_0208b0dc(arg0 + 0x950);
    func_0208b0dc(arg0 + 0x970);
    func_02088dac(arg0 + 0x9B8);
    M2C_FIELD(arg0, s32 *, 0xB20) = 0;
    M2C_FIELD(arg0, s32 *, 0xB24) = 0;
    M2C_FIELD(arg0, s32 *, 0xB28) = 0;
    func_01ff9878(arg0 + 0xB34);
    return arg0;
}
