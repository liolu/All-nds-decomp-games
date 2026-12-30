#include "m2c.h"

void func_02065880();
void func_02025e30();
s32 func_0208a5c0();
void func_0208c8f0();
void func_01ff9878();
extern M2C_UNK data_020fe834;
extern M2C_UNK data_ov024_02206f0c;
extern M2C_UNK data_ov024_02206fdc;
extern M2C_UNK data_ov024_02207014;
extern M2C_UNK data_ov024_02207028;

s32 func_ov024_02200080(s32 arg0) {
    s8 *obj0;
    func_02065880(arg0);
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov024_02206f0c;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov024_02206fdc;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov024_02207014;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov024_02207028;
    func_0208a5c0(arg0 + 0x2E8);
    func_0208c8f0(arg0 + 0x458);
    obj0                           = (s8 *) arg0 + 0x554;
    M2C_FIELD(obj0, M2C_UNK **, 0) = &data_020fe834;
    M2C_FIELD(obj0, s16 *, 4)      = 0;
    func_01ff9878(arg0 + 0x584);
    return arg0;
}
