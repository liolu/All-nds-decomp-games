#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
extern M2C_UNK data_ov002_02201c24;
extern M2C_UNK data_ov002_02201c6c;
extern M2C_UNK data_ov002_02201ca4;
extern M2C_UNK data_ov002_02201cb8;

void *func_ov002_021fcd40(void *arg0, s32 arg1) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov002_02201c24;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov002_02201c6c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov002_02201ca4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov002_02201cb8;
    func_020891fc(arg0 + 0xA30);
    func_01ff9878(arg0 + 0xB8C);
    M2C_FIELD(arg0, s32 *, 0x300) = arg1;
    return arg0;
}
