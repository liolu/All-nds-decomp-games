/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02002254();
void func_020023a8();
s32 func_02002288();
s32 func_0205443c();
s32 func_020533d4();
void func_0205485c();
extern M2C_UNK data_0207aa24;
extern M2C_UNK data_0207aa30;

void func_02053314(s32 arg0) {
    s32 sp0[3];
    s32 temp_r1;
    s32 var_r0;

    func_02002254(M2C_FIELD(M2C_FIELD(arg0, void **, 0x118), s32 *, 0x10) + 0x38, arg0 + 0x6C, sp0);
    func_020023a8(sp0, sp0);
    M2C_FIELD(arg0, s16 *, 0x78) = (s16) func_02002288(sp0, &data_0207aa24);
    M2C_FIELD(arg0, s16 *, 0x7A) = (s16) func_02002288(sp0, &data_0207aa30);
    if (func_0205443c(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x118), s32 *, 0x10)) >= 0x800) {
        var_r0 = func_020533d4(0x2000, 0x5000);
    } else {
        var_r0 = func_020533d4(0, 0x2000);
    }
    M2C_FIELD(arg0, s32 *, 0x10C) = var_r0;
    temp_r1                       = M2C_FIELD(arg0, u8 *, 0xEC) * 7;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x28) > 0) {
        func_0205485c(arg0, temp_r1);
        return;
    }
    func_0205485c(arg0, temp_r1 + 1);
}
