#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
M2C_UNK func_0208b0dc();                      /* extern */
extern M2C_UNK data_ov004_02204158;
extern M2C_UNK data_ov004_02204188;

void *func_ov004_021fcc4c(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov004_02204158;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov004_02204188;
    func_0208b0dc(arg0 + 0x778);
    func_0208b0dc(arg0 + 0x798);
    func_0208b0dc(arg0 + 0x7B8);
    func_02088dac(arg0 + 0x960);
    M2C_FIELD(arg0, s32 *, 0xAC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xACC) = 0;
    M2C_FIELD(arg0, s32 *, 0xAD0) = 0;
    func_01ff9878(arg0 + 0xAD8);
    return arg0;
}
