#include "m2c.h"
void func_02089a04(void *, u16, s32, s32, s32, s32);
void func_02089a88(s32);
void func_020af574(s32, s32, s32);
s32 func_020b322c(s32);
extern u16 data_02144414[];
extern u8 data_021cfa20;
extern u16 data_021cfa26;
void func_02005cf0(void *arg0) {
    if ((data_021cfa26 != 0) && ((data_021cfa26 & 0x2FFF) != 8)) {
        func_020af574(6, 1, 0);
        M2C_FIELD(arg0, u8 *, 0x12) = 1;
    }
    if (data_021cfa20 & 8) {
        func_02089a04((s8 *) arg0 + 0x14, data_02144414[M2C_FIELD(arg0, s32 *, 0xC)], 0x310, 8, 8, 5);
    }
    if (M2C_FIELD(arg0, s16 *, 0x10) != 0) {
        M2C_FIELD(arg0, s16 *, 0x10) -= 1;
        return;
    }
    func_02089a88(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s16 *, 0x10) = func_020b322c(0xB4) + 0x12C;
}
