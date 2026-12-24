#include "m2c.h"

M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
M2C_UNK func_0208b0dc();                      /* extern */
M2C_UNK func_0209b1e0();                      /* extern */
extern M2C_UNK data_ov034_02205934;
extern M2C_UNK data_ov034_02205964;

void *func_ov034_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov034_02205934;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov034_02205964;
    func_0208b0dc(arg0 + 0xBC4);
    M2C_FIELD(arg0, s32 *, 0xBF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBFC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC00) = 0;
    M2C_FIELD(arg0, s32 *, 0xC04) = 0;
    func_0209b1e0(arg0 + 0xC0C);
    func_02088dac(arg0 + 0xEE8);
    return arg0;
}
