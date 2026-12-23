/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e6ba0();                 /* extern */

void func_020c15e4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x84) != 0) {
        M2C_FIELD(arg0, s16 *, 0x68) = (s16) M2C_FIELD(arg0, s16 *, 0x86);
        M2C_FIELD(arg0, s16 *, 0x6A) = (s16) M2C_FIELD(arg0, s16 *, 0x88);
        M2C_FIELD(arg0, s16 *, 0x6C) = (s16) M2C_FIELD(arg0, s16 *, 0x8A);
        M2C_FIELD(arg0, s32 *, 0x70) = (s32) M2C_FIELD(arg0, s32 *, 0x8C);
        M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(arg0, s32 *, 0x90);
        M2C_FIELD(arg0, s32 *, 0x78) = (s32) M2C_FIELD(arg0, s32 *, 0x94);
        M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(arg0, s32 *, 0x98);
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(arg0, s32 *, 0x9C);
        M2C_FIELD(arg0, s32 *, 0x64) = (s32) M2C_FIELD(arg0, s32 *, 0xA0);
    }
    func_020e6ba0(M2C_FIELD(arg0, s32 *, 4), arg0 + 0x5C);
}
