#include "m2c.h"

M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
M2C_UNK func_0208b0dc();                      /* extern */
M2C_UNK func_020db9c0(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *), M2C_UNK *); /* extern */
extern M2C_UNK data_ov012_0220816c;
extern M2C_UNK data_ov012_0220819c;
extern M2C_UNK func_0208b0f0;

void *func_ov012_021fcb54(void *arg0, s16 arg1) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov012_0220816c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov012_0220819c;
    func_0208b0dc(arg0 + 0x8A0);
    func_020db9c0(arg0 + 0x8C0, 3, 0x20, func_0208b0dc, &func_0208b0f0);
    func_0208b0dc(arg0 + 0x920);
    func_020db9c0(arg0 + 0x940, 2, 0x20, func_0208b0dc, &func_0208b0f0);
    func_02088dac(arg0 + 0x988);
    M2C_FIELD(arg0, s32 *, 0xAF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xAF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xAF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAFC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB00) = 0;
    M2C_FIELD(arg0, s32 *, 0xB04) = 0;
    M2C_FIELD(arg0, s16 *, 0x2EC) = arg1;
    return arg0;
}
