#include "m2c.h"

M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
M2C_UNK func_0208b0dc();                      /* extern */
extern M2C_UNK data_ov010_02202104;
extern M2C_UNK data_ov010_02202134;

void *func_ov010_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov010_02202104;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov010_02202134;
    func_0208b0dc(arg0 + 0x644);
    func_0208b0dc(arg0 + 0x664);
    func_02088dac(arg0 + 0x690);
    M2C_FIELD(arg0, s32 *, 0x7F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x800) = 0;
    M2C_FIELD(arg0, s32 *, 0x804) = 0;
    M2C_FIELD(arg0, s32 *, 0x808) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = 0;
    M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    return arg0;
}
