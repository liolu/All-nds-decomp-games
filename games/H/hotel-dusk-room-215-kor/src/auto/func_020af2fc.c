#include "m2c.h"

void func_02065558();
void func_020257d4();
void func_01ff9878();
void func_0208c944();
s32 func_02089acc();
extern M2C_UNK data_020fbf98;
extern M2C_UNK data_020fc6b4;
extern M2C_UNK data_020fc6ec;

s32 func_020af2fc(s32 arg0, s16 arg1) {
    s8 *obj0;
    func_02065558(arg0);
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020fc6b4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020fc6ec;
    func_01ff9878(arg0 + 0x308);
    func_0208c944(arg0 + 0x534);
    func_02089acc(arg0 + 0x554);
    obj0                           = (s8 *) arg0 + 0x6B0;
    M2C_FIELD(obj0, M2C_UNK **, 0) = &data_020fbf98;
    M2C_FIELD(obj0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 0x2AC)  = arg1;
    return arg0;
}
