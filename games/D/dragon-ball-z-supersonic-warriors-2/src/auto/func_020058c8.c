/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020ab5b4(s32, void *, M2C_UNK);        /* extern */
extern u16 data_020d53f4;

void func_020058c8(void *arg0, s32 arg1, u16 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, u16 *, 0x20) = arg2;
    func_020ab5b4(arg1, arg0, 0x10);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (arg1 + 0x10);
    if (M2C_FIELD(arg0, u16 *, 0x20) == 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (arg1 + M2C_FIELD(arg0, s32 *, 0xC));
    } else {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    }
    if (M2C_FIELD(arg0, u16 *, 0xA) & 2) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((arg1 + M2C_FIELD(arg0, s32 *, 4)) - 0x400);
    }
    M2C_FIELD(arg0, u16 *, 0x22) = (u16) data_020d53f4;
    data_020d53f4 += 1;
}
