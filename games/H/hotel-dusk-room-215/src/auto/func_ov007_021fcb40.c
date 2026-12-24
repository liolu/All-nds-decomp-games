#include "m2c.h"

M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02088dac();                      /* extern */
M2C_UNK func_020db9c0(); /* extern */
extern M2C_UNK data_ov007_021fffa0;
extern M2C_UNK data_ov007_021fffcc;
extern M2C_UNK data_ov007_021ffff8;
extern M2C_UNK func_0208b0dc;
extern M2C_UNK func_0208b0f0;

void *func_ov007_021fcb40(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov007_021fffa0;
    func_02024e2c(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov007_021fffcc;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_ov007_021ffff8;
    func_020db9c0(arg0 + 0x9E0, 4, 0x20, &func_0208b0dc, &func_0208b0f0);
    func_02088dac(arg0 + 0xA60);
    M2C_FIELD(arg0, s32 *, 0xBC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBDC) = 0;
    return arg0;
}
