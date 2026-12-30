#include "m2c.h"
void func_02065880();
void func_02025e30();
s32 func_0208a5c0();
void func_0208c8f0();
extern M2C_UNK data_ov040_02205188;
extern M2C_UNK data_ov040_022051d0;
extern M2C_UNK data_ov040_02205208;
extern M2C_UNK data_ov040_0220521c;

s32 func_ov040_0220011c(s32 arg0, s32 arg1) {
    func_02065880(arg0);
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov040_02205188;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov040_022051d0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov040_02205208;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov040_0220521c;
    func_0208a5c0(arg0 + 0x2E0);
    func_0208c8f0(arg0 + 0x181C);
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
