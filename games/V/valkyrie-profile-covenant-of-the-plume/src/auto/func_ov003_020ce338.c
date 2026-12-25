/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0207e9a8();
extern u16 data_020b8258;

void func_ov003_020ce338(void *arg0, s32 arg1) {
    u8 temp_r2;
    s32 temp_r3;
    s32 temp_ip;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0x8A);
    switch (temp_r2) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x8B) != 0) {
                M2C_FIELD(arg0, u8 *, 0x8B)  = 0U;
                M2C_FIELD(arg0, s32 *, 0x78) = (s32) (M2C_FIELD(arg0, s16 *, 0x84) + 1);
                M2C_FIELD(arg0, s8 *, 0x83)  = 1;
                temp_r3                      = (s32) (M2C_FIELD(arg0, s8 *, 0x88) << 0xC);
                temp_ip                      = (s32) (M2C_FIELD(arg0, s8 *, 0x89) << 0xC);
                M2C_FIELD(arg0, s32 *, 0x70) = temp_r3;
                M2C_FIELD(arg0, s32 *, 0x74) = temp_ip;
                M2C_FIELD(arg0, s8 *, 0x1A)  = 1;
                M2C_FIELD(arg0, s16 *, 0x86) = 6;
                M2C_FIELD(arg0, u8 *, 0x8A)  = (u8) (M2C_FIELD(arg0, u8 *, 0x8A) + 1);
            }
            break;
        case 1:
            M2C_FIELD(arg0, s16 *, 0x86) = (s16) (M2C_FIELD(arg0, s16 *, 0x86) - data_020b8258);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x86) <= 0) {
                M2C_FIELD(arg0, s32 *, 0x78) = (s32) M2C_FIELD(arg0, s16 *, 0x84);
                M2C_FIELD(arg0, s8 *, 0x83)  = 1;
                M2C_FIELD(arg0, s32 *, 0x70) = 0;
                M2C_FIELD(arg0, s32 *, 0x74) = 0;
                M2C_FIELD(arg0, s8 *, 0x1A)  = 1;
                M2C_FIELD(arg0, u8 *, 0x8A)  = (u8) (M2C_FIELD(arg0, u8 *, 0x8A) - 1);
            }
            break;
    }
    func_0207e9a8(arg0, arg1);
}
