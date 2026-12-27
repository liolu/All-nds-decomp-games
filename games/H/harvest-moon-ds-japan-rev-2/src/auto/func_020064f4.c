/* compiler: 1.2/base */
#include "m2c.h"
void func_02097f0c(void *, u16, s32, s32, s32, s32);
void func_02097dc8(s32);
void func_020c15f0(s32, s32, s32);
s32 func_020c4830(s32);
extern u16 data_02158e6c[];
extern u8 data_021c2380;
extern u16 data_021c23b4;
void func_020064f4(void *arg0) {
    if ((data_021c23b4 != 0) && ((data_021c23b4 & 0x2FFF) != 8)) {
        func_020c15f0(6, 1, 0);
        M2C_FIELD(arg0, u8 *, 0x12) = 1;
    }
    if (data_021c2380 & 8) {
        func_02097f0c((s8 *) arg0 + 0x14, data_02158e6c[M2C_FIELD(arg0, s32 *, 0xC)], 0x310, 8, 8, 5);
    }
    if (M2C_FIELD(arg0, s16 *, 0x10) != 0) {
        M2C_FIELD(arg0, s16 *, 0x10) -= 1;
        return;
    }
    func_02097dc8(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s16 *, 0x10) = func_020c4830(0xB4) + 0x12C;
}
