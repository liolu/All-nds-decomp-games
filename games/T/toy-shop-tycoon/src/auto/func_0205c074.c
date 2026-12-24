/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02002254();
s32 func_02002288();
M2C_UNK func_020023a8();        /* extern */
extern M2C_UNK data_0207aa24;
extern M2C_UNK data_0207aa30;

s32 func_0205c074(s32 arg0) {
    s32 sp0[3];
    s32 temp_r0;

    func_02002254(M2C_FIELD(arg0, s32 *, 0x20) + 0x38, arg0 + 0x24, sp0);
    func_020023a8(sp0, sp0);
    M2C_FIELD(arg0, s32 *, 0x48) = func_02002288(sp0, &data_0207aa24);
    temp_r0                      = func_02002288(sp0, &data_0207aa30);
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0;
    return temp_r0;
}
