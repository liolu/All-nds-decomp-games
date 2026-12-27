#include "m2c.h"
void func_020a1ef8(void *, u16, s32, s32, s32, s32);
void func_020a1f7c(s32);
void func_020c7928(s32, s32, s32);
s32 func_020cb5a4(s32);
extern u16 data_0215bd70[];
extern u8 data_021cba94;
extern u16 data_021cba9a;
void func_02005798(void *arg0) {
    if ((data_021cba9a != 0) && ((data_021cba9a & 0x2FFF) != 8)) {
        func_020c7928(6, 1, 0);
        M2C_FIELD(arg0, u8 *, 0x12) = 1;
    }
    if (data_021cba94 & 8) {
        func_020a1ef8((s8 *) arg0 + 0x14, data_0215bd70[M2C_FIELD(arg0, s32 *, 0xC)], 0x310, 8, 8, 5);
    }
    if (M2C_FIELD(arg0, s16 *, 0x10) != 0) {
        M2C_FIELD(arg0, s16 *, 0x10) -= 1;
        return;
    }
    func_020a1f7c(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s16 *, 0x10) = func_020cb5a4(0xB4) + 0x12C;
}
