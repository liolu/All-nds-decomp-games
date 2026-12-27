/* compiler: 1.2/base */
#include "m2c.h"
void func_0209c3c4(void *, u16, s32, s32, s32, s32);
void func_0209c280(s32);
void func_020c7264(s32, s32, s32);
s32 func_020ca4b4(s32);
extern u16 data_021624cc[];
extern u8 data_021eef30;
extern u16 data_021eef64;
void func_020069a0(void *arg0) {
    if ((data_021eef64 != 0) && ((data_021eef64 & 0x2FFF) != 8)) {
        func_020c7264(6, 1, 0);
        M2C_FIELD(arg0, u8 *, 0x12) = 1;
    }
    if (data_021eef30 & 8) {
        func_0209c3c4((s8 *) arg0 + 0x14, data_021624cc[M2C_FIELD(arg0, s32 *, 0xC)], 0x310, 8, 8, 5);
    }
    if (M2C_FIELD(arg0, s16 *, 0x10) != 0) {
        M2C_FIELD(arg0, s16 *, 0x10) -= 1;
        return;
    }
    func_0209c280(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s16 *, 0x10) = func_020ca4b4(0xB4) + 0x12C;
}
