/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0200f144();
s32 func_02017d4c();
s32 func_02017c70();
void func_020062d8();
void func_02018708();
s32 func_0200ebac();
void func_02017c34();
s32 func_0200eff4();            /* extern */
extern u16 data_020c6260;
extern s16 data_020c6264;
extern u16 data_020c6268;
extern void *data_020c6274;
extern M2C_UNK data_020c62e0;
extern M2C_UNK func_02016c40;
extern M2C_UNK func_02017360;
extern M2C_UNK func_02017b00;

void func_0201790c(s32 arg0) {
    s32 sp4[20];
    s32 sp0[1];
    s32 temp_r0;
    s32 temp_r0_2;
    u16 temp_ip;
    u16 temp_r3;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        M2C_FIELD(data_020c6274, s32 *, 0) = 4;
        func_0200f144(&func_02016c40);
        return;
    }
    temp_r3 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_ip = M2C_FIELD(arg0, u16 *, 8);
    if ((u32) data_020c6260 > (u32) temp_r3) {
        data_020c6260 = temp_r3;
        data_020c6268 = 1 << (temp_ip - 1);
    } else if (data_020c6260 == temp_r3) {
        data_020c6268 |= 1 << (temp_ip - 1);
    }
    temp_r0 = func_02017d4c((s32) (u16) (temp_ip + 1));
    if (temp_r0 == 0xFFFF) {
        M2C_FIELD(data_020c6274, s32 *, 0) = 2;
        data_020c6264                      = (s16) func_02017c70(data_020c6268);
        temp_r0_2                          = M2C_FIELD(data_020c6274, s32 *, 4);
        switch (temp_r0_2) {                        /* irregular */
            case 15:
                M2C_FIELD(data_020c6274, s32 *, 0) = 3;
                func_020062d8(sp0);
                func_02018708(sp4, (s32) (u8) M2C_FIELD(sp4, u16 *, 20), M2C_FIELD(sp0, u8 *, 1));
                return;
            case 13:
                if (func_0200ebac(&func_02017b00) != 0) {
                    M2C_FIELD(data_020c6274, s32 *, 0) = 4;
                    func_0200f144(&func_02016c40);
                    return;
                }
                func_02017c34(0x218);
                if (func_0200eff4(&func_02017360, &data_020c62e0) == 2) {
                    return;
                }
                M2C_FIELD(data_020c6274, s32 *, 4) = 1;
                M2C_FIELD(data_020c6274, s32 *, 0) = 5;
                if (func_0200f144(&func_02016c40) != 2) {
                    M2C_FIELD(data_020c6274, s32 *, 0) = 4;
                }
                return;
        }
    } else {
        if (temp_r0 == 2) {
            return;
        }
        M2C_FIELD(data_020c6274, s32 *, 0) = 4;
        func_0200f144(&func_02016c40);
    }
}
