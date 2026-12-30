#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
M2C_UNK func_0208b1a8();                      /* extern */
extern M2C_UNK data_ov004_022041d8;
extern M2C_UNK data_ov004_02204208;

void *func_ov004_021fcccc(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov004_022041d8;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov004_02204208;
    func_0208b1a8(arg0 + 0x778);
    func_0208b1a8(arg0 + 0x798);
    func_0208b1a8(arg0 + 0x7B8);
    func_020891fc(arg0 + 0x960);
    M2C_FIELD(arg0, s32 *, 0xAC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xACC) = 0;
    M2C_FIELD(arg0, s32 *, 0xAD0) = 0;
    func_01ff9878(arg0 + 0xAD8);
    return arg0;
}
