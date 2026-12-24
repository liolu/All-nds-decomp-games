#include "m2c.h"

void func_02064990();
void func_02024e2c();
s32 func_02088dac();
void func_0208b0dc();
void func_01ff9878();
extern M2C_UNK data_020fbc50;
extern M2C_UNK data_ov024_0220388c;
extern M2C_UNK data_ov024_0220395c;
extern M2C_UNK data_ov024_02203994;
extern M2C_UNK data_ov024_022039a8;

s32 func_ov024_021fcb40(s32 arg0) {
    s8 *obj0;
    func_02064990(arg0);
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov024_0220388c;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov024_0220395c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov024_02203994;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov024_022039a8;
    func_02088dac(arg0 + 0x2E8);
    func_0208b0dc(arg0 + 0x458);
    obj0                           = (s8 *) arg0 + 0x554;
    M2C_FIELD(obj0, M2C_UNK **, 0) = &data_020fbc50;
    M2C_FIELD(obj0, s16 *, 4)      = 0;
    func_01ff9878(arg0 + 0x584);
    return arg0;
}
