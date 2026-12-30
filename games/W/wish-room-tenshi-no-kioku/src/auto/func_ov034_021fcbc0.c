#include "m2c.h"

M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
M2C_UNK func_0208b1a8();                      /* extern */
M2C_UNK func_0209b1e8();                      /* extern */
extern M2C_UNK data_ov034_02205af4;
extern M2C_UNK data_ov034_02205b24;

void *func_ov034_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov034_02205af4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov034_02205b24;
    func_0208b1a8(arg0 + 0xbc8);
    M2C_FIELD(arg0, s32 *, 0xBF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBFC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC00) = 0;
    M2C_FIELD(arg0, s32 *, 0xC04) = 0;
    M2C_FIELD(arg0, s32 *, 0xc08) = 0;
    func_0209b1e8(arg0 + 0xc10);
    func_020891fc(arg0 + 0xeec);
    return arg0;
}
