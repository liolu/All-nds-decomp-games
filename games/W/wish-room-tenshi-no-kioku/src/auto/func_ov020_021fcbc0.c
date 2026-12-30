#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
M2C_UNK func_0208b1a8();                      /* extern */
M2C_UNK func_0209b1e8();                      /* extern */
extern M2C_UNK data_ov020_02201f48;
extern M2C_UNK data_ov020_02201f90;
extern M2C_UNK data_ov020_02201fc8;
extern M2C_UNK data_ov020_02201fdc;

void *func_ov020_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov020_02201f48;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov020_02201f90;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov020_02201fc8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov020_02201fdc;
    func_0208b1a8(arg0 + 0x12E8);
    func_020891fc(arg0 + 0x1308);
    func_01ff9878(arg0 + 0x1470);
    func_01ff9878(arg0 + 0x1580);
    M2C_FIELD(arg0, s32 *, 0x1690) = 0;
    M2C_FIELD(arg0, s32 *, 0x1694) = 0;
    M2C_FIELD(arg0, s32 *, 0x1698) = 0;
    func_0209b1e8(arg0 + 0x16A0);
    return arg0;
}
