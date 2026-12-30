#include "m2c.h"

void func_02065558();
void func_020257d4();
s32 func_02089acc();
extern M2C_UNK data_020fbf98;
extern M2C_UNK data_ov033_02200864;
extern M2C_UNK data_ov033_02200894;

s32 func_ov033_021fd640(s32 arg0) {
    s8 *obj0;
    func_02065558(arg0);
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov033_02200864;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov033_02200894;
    obj0                             = (s8 *) arg0 + 0x560;
    M2C_FIELD(obj0, M2C_UNK **, 0)   = &data_020fbf98;
    M2C_FIELD(obj0, s16 *, 4)        = 0;
    func_02089acc(arg0 + 0x59C);
    return arg0;
}
