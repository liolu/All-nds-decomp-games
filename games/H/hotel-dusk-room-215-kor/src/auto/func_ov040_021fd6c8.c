#include "m2c.h"
void func_02065558();
void func_020257d4();
s32 func_02089acc();
void func_0208c944();
extern M2C_UNK data_ov040_02202640;
extern M2C_UNK data_ov040_02202688;
extern M2C_UNK data_ov040_022026c0;
extern M2C_UNK data_ov040_022026d4;

s32 func_ov040_021fd6c8(s32 arg0, s32 arg1) {
    func_02065558(arg0);
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov040_02202640;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov040_02202688;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov040_022026c0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov040_022026d4;
    func_02089acc(arg0 + 0x2E0);
    func_0208c944(arg0 + 0x181C);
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
