/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02138d9c();
void func_02003ef8();
s32 func_02002e64();
s32 func_02002ef4();
s32 func_0200185c();
void func_02002ed8();
extern M2C_UNK data_02159f8c;
extern M2C_UNK data_02159f94;
extern M2C_UNK data_021726e0;

void func_02002c98(void *arg0) {
    u32 sp0;
    s32 temp_r0_2;
    s32 temp_r4;
    u32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    func_02138d9c(2);
    func_02003ef8((s32) &data_021726e0);
    temp_r4 = func_02002e64((s32) arg0, (s32) &data_02159f8c);
    sp0     = 0;
    func_02002ef4((s32) arg0, temp_r4, (s32) &sp0, 4);
    temp_r0                   = sp0 >> 3;
    M2C_FIELD(arg0, u32 *, 4) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0) = func_0200185c(temp_r0 * 8);
    func_02002ef4((s32) arg0, temp_r4, M2C_FIELD(arg0, s32 *, 0), (s32) sp0);
    func_02002ef4((s32) arg0, temp_r4, (s32) (arg0 + 0xC), 4);
    M2C_FIELD(arg0, s32 *, 0x10) = func_0200185c(M2C_FIELD(arg0, s32 *, 0xC) * 4);
    func_02002ef4((s32) arg0, temp_r4, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0xC) * 4);
    func_02002ed8((s32) arg0, temp_r4);
    temp_r0_2                 = func_02002e64((s32) arg0, (s32) &data_02159f94);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD((arg0 + (0x14 * temp_r0_2)), s32 *, 0x18);
    func_02002ed8((s32) arg0, temp_r0_2);
}
