#include "m2c.h"

void func_02064e44();
void func_02024f0c();
s32 func_020891fc();
void func_0208b1a8();
void func_01ff9878();
extern M2C_UNK data_020fc444;
extern M2C_UNK data_ov024_022039ac;
extern M2C_UNK data_ov024_02203a7c;
extern M2C_UNK data_ov024_02203ab4;
extern M2C_UNK data_ov024_02203ac8;

s32 func_ov024_021fcbc0(s32 arg0) {
    s8 *obj0;
    func_02064e44(arg0);
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov024_022039ac;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov024_02203a7c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov024_02203ab4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov024_02203ac8;
    func_020891fc(arg0 + 0x2E8);
    func_0208b1a8(arg0 + 0x458);
    obj0                           = (s8 *) arg0 + 0x554;
    M2C_FIELD(obj0, M2C_UNK **, 0) = &data_020fc444;
    M2C_FIELD(obj0, s16 *, 4)      = 0;
    func_01ff9878(arg0 + 0x584);
    return arg0;
}
