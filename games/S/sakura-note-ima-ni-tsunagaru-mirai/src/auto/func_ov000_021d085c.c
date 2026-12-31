#include "m2c.h"

void func_0205bf8c();
extern M2C_UNK data_ov000_021d625c;
extern u8 data_ov000_021d6528;

s32 func_ov000_021d085c(s32 arg0) {
    u8 temp_r3;

    func_0205bf8c(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_021d625c;
    M2C_FIELD(arg0, u16 *, 0x764) = (u16) (M2C_FIELD(arg0, u16 *, 0x764) & ~0x100);
    M2C_FIELD(arg0, u16 *, 0x764) = (u16) (M2C_FIELD(arg0, u16 *, 0x764) & ~4);
    M2C_FIELD(arg0, u16 *, 0x764) = (u16) (M2C_FIELD(arg0, u16 *, 0x764) & ~1);
    M2C_FIELD(arg0, u16 *, 0x764) = (u16) (M2C_FIELD(arg0, u16 *, 0x764) & ~0x40);
    M2C_FIELD(arg0, u16 *, 0x764) = (u16) (M2C_FIELD(arg0, u16 *, 0x764) | 0x80);
    M2C_FIELD(arg0, s32 *, 0x7A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 9;
    M2C_FIELD(arg0, s32 *, 0x798) = 0;
    temp_r3 = data_ov000_021d6528;
    data_ov000_021d6528 = temp_r3 + 1;
    M2C_FIELD(arg0, u8 *, 0x7C0) = temp_r3;
    return arg0;
}
