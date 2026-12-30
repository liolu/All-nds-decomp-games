#include "m2c.h"

void func_02065880();
void func_02025e30();
void func_020306c0();
void func_02091168();
s32 func_020c5b58();
extern M2C_UNK data_ov031_02201578;
extern M2C_UNK data_ov031_022015b0;
extern M2C_UNK data_ov031_022015c4;

s32 func_ov031_02200080(s32 arg0) {
    func_02065880(arg0);
    func_02025e30(arg0 + 0xC);
    func_020306c0(arg0 + 0x2A8);
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov031_02201578;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov031_022015b0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov031_022015c4;
    func_02091168(arg0 + 0x640);
    M2C_FIELD(arg0, s32 *, 0x754) = 0;
    M2C_FIELD(arg0, s8 *, 0x758)  = 0;
    func_020c5b58(arg0 + 0x734, 0, 0x18);
    return arg0;
}
