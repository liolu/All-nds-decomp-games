/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_020533d4();
void func_02002254();
void func_020023a8();
s32 func_02002288();
void func_0205485c();
void func_0205c0d0();
extern M2C_UNK data_0207aa24;
extern M2C_UNK data_0207aa30;

void func_02053950(s32 arg0) {
    s32 sp0[3];
    s32 temp_r0;
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x108) = func_020533d4(0x1000, 0x3000);
    func_02002254(M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), s32 *, 0x10) + 0x38, arg0 + 0x6C, sp0);
    func_020023a8(sp0, sp0);
    M2C_FIELD(arg0, s16 *, 0x78) = (s16) func_02002288(sp0, &data_0207aa24);
    M2C_FIELD(arg0, s16 *, 0x7A) = (s16) func_02002288(sp0, &data_0207aa30);
    temp_r1                      = M2C_FIELD(arg0, u8 *, 0xEC) * 7;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x28) > 0) {
        func_0205485c(arg0, temp_r1);
    } else {
        func_0205485c(arg0, temp_r1 + 1);
    }
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x12C), s32 *, 0x244);
    if (temp_r0 != 0) {
        func_0205c0d0(temp_r0, 2, 1);
    }
}
