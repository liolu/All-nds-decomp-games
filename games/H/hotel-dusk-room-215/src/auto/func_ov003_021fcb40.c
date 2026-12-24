#include "m2c.h"

M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02088dac();                      /* extern */
M2C_UNK func_020db9c0(); /* extern */
extern M2C_UNK data_ov003_021ff51c;
extern M2C_UNK data_ov003_021ff548;
extern M2C_UNK data_ov003_021ff574;
extern M2C_UNK func_0208b0dc;
extern M2C_UNK func_0208b0f0;

void *func_ov003_021fcb40(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_021ff51c;
    func_02024e2c(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_021ff548;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_ov003_021ff574;
    func_020db9c0(arg0 + 0x8FC, 4, 0x20, &func_0208b0dc, &func_0208b0f0);
    func_02088dac(arg0 + 0x97C);
    return arg0;
}
