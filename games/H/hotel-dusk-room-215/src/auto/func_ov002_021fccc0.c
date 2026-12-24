#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
extern M2C_UNK data_ov002_02201ba4;
extern M2C_UNK data_ov002_02201bec;
extern M2C_UNK data_ov002_02201c24;
extern M2C_UNK data_ov002_02201c38;

void *func_ov002_021fccc0(void *arg0, s32 arg1) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov002_02201ba4;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov002_02201bec;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov002_02201c24;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov002_02201c38;
    func_02088dac(arg0 + 0xA30);
    func_01ff9878(arg0 + 0xB8C);
    M2C_FIELD(arg0, s32 *, 0x300) = arg1;
    return arg0;
}
