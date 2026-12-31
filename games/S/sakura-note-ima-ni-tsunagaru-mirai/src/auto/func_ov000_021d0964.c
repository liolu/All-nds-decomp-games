#include "m2c.h"

s32 func_0202f084();
void func_0202ee88();
void func_0205823c();
void _ZN12Cls_0205c088D1Ev();
void _ZdlPv();
extern M2C_UNK data_020b0580;
extern M2C_UNK data_ov000_021d625c;
extern u8 data_ov000_021d6528;

void *func_ov000_021d0964(void *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_021d625c;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x798);
    if ((temp_r1 != 0) && (func_0202f084(&data_020b0580, temp_r1) == 1)) {
        func_0202ee88(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x798));
        M2C_FIELD(arg0, s32 *, 0x798) = 0;
    }
    func_0205823c(arg0, arg0 + 0x76C);
    data_ov000_021d6528 -= 1;
    _ZN12Cls_0205c088D1Ev(arg0);
    _ZdlPv(arg0);
    return arg0;
}
