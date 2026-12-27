#include "m2c.h"
void func_020990d0(void *, u16, s32, s32, s32, s32);
void func_02098f8c(s32);
void func_020c28f0(s32, s32, s32);
s32 func_020c5b30(s32);
extern u16 data_0215aa7c[];
extern u8 data_021c3f80;
extern u16 data_021c3fb4;
void func_02006520(void *arg0) {
    if ((data_021c3fb4 != 0) && ((data_021c3fb4 & 0x2FFF) != 8)) {
        func_020c28f0(6, 1, 0);
        M2C_FIELD(arg0, u8 *, 0x12) = 1;
    }
    if (data_021c3f80 & 8) {
        func_020990d0((s8 *) arg0 + 0x14, data_0215aa7c[M2C_FIELD(arg0, s32 *, 0xC)], 0x310, 8, 8, 5);
    }
    if (M2C_FIELD(arg0, s16 *, 0x10) != 0) {
        M2C_FIELD(arg0, s16 *, 0x10) -= 1;
        return;
    }
    func_02098f8c(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s16 *, 0x10) = func_020c5b30(0xB4) + 0x12C;
}
