#include "m2c.h"

void func_02065558();
void func_020257d4();
void func_0207f980();
s32 func_02089acc();
extern M2C_UNK data_020fbf98;
extern M2C_UNK data_ov038_022012e8;
extern M2C_UNK data_ov038_02201330;
extern M2C_UNK data_ov038_02201368;
extern M2C_UNK data_ov038_0220137c;

s32 func_ov038_021fd640(s32 arg0) {
    s8 *obj0;
    func_02065558(arg0);
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov038_022012e8;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov038_02201330;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov038_02201368;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov038_0220137c;
    func_0207f980(arg0 + 0x2CC);
    func_0207f980(arg0 + 0x338);
    func_02089acc(arg0 + 0x3A8);
    obj0                           = (s8 *) arg0 + 0x510;
    M2C_FIELD(obj0, M2C_UNK **, 0) = &data_020fbf98;
    M2C_FIELD(obj0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 0x540)  = 0;
    return arg0;
}
