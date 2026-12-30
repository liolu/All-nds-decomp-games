#include "m2c.h"

M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
M2C_UNK func_0208b1a8();                      /* extern */
extern M2C_UNK data_ov040_02201cc8;
extern M2C_UNK data_ov040_02201d10;
extern M2C_UNK data_ov040_02201d48;
extern M2C_UNK data_ov040_02201d5c;

void *func_ov040_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov040_02201cc8;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov040_02201d10;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov040_02201d48;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov040_02201d5c;
    func_020891fc(arg0 + 0x2E0);
    func_0208b1a8(arg0 + 0x181C);
    M2C_FIELD(arg0, s32 *, 0x183C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1840) = 0;
    M2C_FIELD(arg0, s32 *, 0x1844) = 0;
    M2C_FIELD(arg0, s32 *, 0x1848) = 0;
    M2C_FIELD(arg0, s32 *, 0x184C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1850) = 0;
    M2C_FIELD(arg0, s16 *, 0x2AC)  = 0;
    return arg0;
}
