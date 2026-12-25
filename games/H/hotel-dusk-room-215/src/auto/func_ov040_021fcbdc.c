#include "m2c.h"
void func_02064990();
void func_02024e2c();
s32 func_02088dac();
void func_0208b0dc();
extern M2C_UNK data_ov040_02201c48;
extern M2C_UNK data_ov040_02201c90;
extern M2C_UNK data_ov040_02201cc8;
extern M2C_UNK data_ov040_02201cdc;

s32 func_ov040_021fcbdc(s32 arg0, s32 arg1) {
    func_02064990(arg0);
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov040_02201c48;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov040_02201c90;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov040_02201cc8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov040_02201cdc;
    func_02088dac(arg0 + 0x2E0);
    func_0208b0dc(arg0 + 0x181C);
    M2C_FIELD(arg0, s32 *, 0x183C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1840) = 0;
    M2C_FIELD(arg0, s32 *, 0x1844) = 0;
    M2C_FIELD(arg0, s32 *, 0x1848) = 0;
    M2C_FIELD(arg0, s32 *, 0x184C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1850) = 0;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x2AC) = 1;
    } else {
        M2C_FIELD(arg0, s16 *, 0x2AC) = 0;
    }
    return arg0;
}
