/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0204cc6c();
extern M2C_UNK data_ov008_020d3830;

void func_ov008_020cde08(void *arg0, void *arg1) {
    s32 sp0[6];
    s32 temp_ip;
    u32 temp_lr;
    u32 temp_r3;

    M2C_FIELD(sp0, s32 *, 4)  = 0;
    M2C_FIELD(sp0, s32 *, 8)  = 0;
    (*(s32 **) sp0)           = &data_ov008_020d3830;
    M2C_FIELD(sp0, s32 *, 12) = M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(sp0, s32 *, 16) = M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(sp0, u8 *, 22)  = M2C_FIELD(arg1, u8 *, 0x16);
    M2C_FIELD(sp0, u16 *, 20) = M2C_FIELD(arg1, u16 *, 0x14);
    temp_lr                   = M2C_FIELD(arg0, u32 *, 0x28);
    if (M2C_FIELD(arg0, s32 *, 0x2C) != temp_lr) {
        temp_ip                         = (temp_lr * 0x18) + (s32) (arg0 + 0x30);
        M2C_FIELD(temp_ip, s32 *, 4)    = 0;
        M2C_FIELD(temp_ip, s32 *, 8)    = M2C_FIELD(sp0, s32 *, 8);
        M2C_FIELD(temp_ip, s32 *, 0xC)  = M2C_FIELD(sp0, s32 *, 12);
        M2C_FIELD(temp_ip, s32 *, 0x10) = M2C_FIELD(sp0, s32 *, 16);
        M2C_FIELD(temp_ip, u16 *, 0x14) = M2C_FIELD(sp0, u16 *, 20);
        M2C_FIELD(temp_ip, u8 *, 0x16)  = M2C_FIELD(sp0, u8 *, 22);
        temp_r3                         = M2C_FIELD(arg0, u32 *, 0x28) + 1;
        M2C_FIELD(arg0, u32 *, 0x28)    = temp_r3;
        if (temp_r3 >= 0x101U) {
            M2C_FIELD(arg0, u32 *, 0x28) = 0U;
        }
    }
    func_0204cc6c(sp0);
}
