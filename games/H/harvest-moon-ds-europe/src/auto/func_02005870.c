#include "m2c.h"
void func_02097cdc(void *, u16, s32, s32, s32, s32);
void func_02097d60(s32);
void func_020bca4c(s32, s32, s32);
s32 func_020c06c8(s32);
extern u16 data_021511a4[];
extern u8 data_021c0e94;
extern u16 data_021c0e9a;
void func_02005870(void *arg0) {
    if ((data_021c0e9a != 0) && ((data_021c0e9a & 0x2FFF) != 8)) {
        func_020bca4c(6, 1, 0);
        M2C_FIELD(arg0, u8 *, 0x12) = 1;
    }
    if (data_021c0e94 & 8) {
        func_02097cdc((s8 *) arg0 + 0x14, data_021511a4[M2C_FIELD(arg0, s32 *, 0xC)], 0x310, 8, 8, 5);
    }
    if (M2C_FIELD(arg0, s16 *, 0x10) != 0) {
        M2C_FIELD(arg0, s16 *, 0x10) -= 1;
        return;
    }
    func_02097d60(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s16 *, 0x10) = func_020c06c8(0xB4) + 0x12C;
}
