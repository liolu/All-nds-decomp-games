/* compiler: 2.0/sp2p2 -O2,p */
#include "m2c.h"

M2C_UNK func_020b89b8(s32, void *);                 /* extern */
M2C_UNK func_020b8974(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_020b8bb4(void *);                          /* extern */
extern s32 data_021f5d14;
extern M2C_UNK data_021f5d18;

void func_020b8bdc(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) & ~0xFF);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | (u8) arg4);
    func_020b8974(arg0 + 0xC, 4);
    if (data_021f5d14 == 0) {
        func_020b8974(&data_021f5d18, 4);
        data_021f5d14 = 1;
    }
    func_020b89b8(func_020b8bb4(arg0), arg0);
}
