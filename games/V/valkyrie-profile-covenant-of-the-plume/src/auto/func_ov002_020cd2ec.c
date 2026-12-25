/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020d9a2c();
s32 func_0204e330();
void func_02058518();
void func_0205880c();
void func_0205896c();
void func_ov002_020e4ce0();
void func_ov002_020ec090();
extern M2C_UNK data_ov002_020f075c;
extern M2C_UNK data_ov002_020f0724;

void func_ov002_020cd2ec(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xB14) =
        func_ov002_020d9a2c(M2C_FIELD(arg0, s32 *, 0x28), &data_ov002_020f075c, &data_ov002_020f0724, 0);
    temp_r0_2 = func_0204e330(0x60);
    if (temp_r0_2 != 0) {
        func_02058518(temp_r0_2);
    }
    func_0205880c(temp_r0_2, temp_r0);
    func_0205896c(temp_r0_2);
    M2C_FIELD(temp_r0_2, s8 *, 0x5C)  = 0;
    M2C_FIELD(temp_r0_2, u8 *, 0x5F)  = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0x5F) & ~4);
    M2C_FIELD(temp_r0_2, s32 *, 0x48) = 0x1000;
    M2C_FIELD(temp_r0_2, s32 *, 0x4C) = 0x1000;
    M2C_FIELD(temp_r0_2, u8 *, 0x5F)  = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0x5F) & ~4);
    M2C_FIELD(temp_r0_2, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x30) = 0x20000;
    M2C_FIELD(arg0, s32 *, 0xB18)     = temp_r0_2;
    M2C_FIELD(temp_r0_2, s16 *, 0x1C) = 1;
    func_ov002_020e4ce0(M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0xB14));
    func_ov002_020ec090(M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0xB14));
}
