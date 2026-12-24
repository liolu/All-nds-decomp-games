#include "m2c.h"

M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
M2C_UNK func_0208b0dc();                      /* extern */
extern M2C_UNK data_ov030_022017b0;
extern M2C_UNK data_ov030_022017e0;

void *func_ov030_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov030_022017b0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov030_022017e0;
    func_02088dac(arg0 + 0x2DC);
    func_0208b0dc(arg0 + 0x778);
    M2C_FIELD(arg0, s32 *, 0x798) = 0;
    M2C_FIELD(arg0, s32 *, 0x79C) = 0;
    M2C_FIELD(arg0, s32 *, 0x7A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x7A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x7A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7AC) = 0;
    return arg0;
}
