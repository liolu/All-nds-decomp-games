#include "m2c.h"

void func_02065558();
void func_020257d4();
s32 func_02089acc();
void func_0208c944();
void func_01ff9878();
extern M2C_UNK data_020fbf98;
extern M2C_UNK data_ov024_022046fc;
extern M2C_UNK data_ov024_02204744;
extern M2C_UNK data_ov024_0220477c;
extern M2C_UNK data_ov024_02204790;

s32 func_ov024_021fd640(s32 arg0) {
    s8 *obj0;
    func_02065558(arg0);
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov024_022046fc;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov024_02204744;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov024_0220477c;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov024_02204790;
    func_02089acc(arg0 + 0x2E8);
    func_0208c944(arg0 + 0x458);
    obj0                           = (s8 *) arg0 + 0x554;
    M2C_FIELD(obj0, M2C_UNK **, 0) = &data_020fbf98;
    M2C_FIELD(obj0, s16 *, 4)      = 0;
    func_01ff9878(arg0 + 0x584);
    return arg0;
}
