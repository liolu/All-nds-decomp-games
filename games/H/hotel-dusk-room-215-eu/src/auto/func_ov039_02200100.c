#include "m2c.h"
void func_02065880();
void func_02025e30();
void func_02080474();
s32 func_0208a5c0();
void func_0209b0cc();
extern M2C_UNK data_ov039_02201ef8;
extern M2C_UNK data_ov039_02201f90;
extern M2C_UNK data_ov039_02201fc8;
extern M2C_UNK data_ov039_02201fdc;

s32 func_ov039_02200100(s32 arg0, s32 arg1) {
    func_02065880(arg0);
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov039_02201ef8;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov039_02201f90;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov039_02201fc8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov039_02201fdc;
    func_02080474(arg0 + 0x2CC);
    func_0208a5c0(arg0 + 0x340);
    func_0209b0cc(arg0 + 0x49C);
    func_0209b0cc(arg0 + 0x4A4);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x2AC) = 0x49;
    } else {
        M2C_FIELD(arg0, s16 *, 0x2AC) = 0x42;
    }
    return arg0;
}
