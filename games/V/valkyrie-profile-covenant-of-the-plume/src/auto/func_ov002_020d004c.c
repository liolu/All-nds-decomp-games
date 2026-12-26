/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020c5b94();
s32 func_ov002_020eb750();
s32 func_ov002_020ecb3c();
extern M2C_UNK data_020bcc00;

void func_ov002_020d004c(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    u8 temp_r2;
    void *q;
    void *temp_r0_2;
    void *temp_r5;
    void *temp_r5_2;

    if (M2C_FIELD(arg0, u8 *, 0x11B) == 0) {
        M2C_FIELD(arg0, s32 *, 0x104) = (s32) M2C_FIELD(arg0, u8 *, 0x11C);
        M2C_FIELD(arg0, u8 *, 0x11B)  = (u8) (M2C_FIELD(arg0, u8 *, 0x11B) + 1);
        return;
    }
    temp_r0                       = M2C_FIELD(arg0, s32 *, 0x104) - 1;
    M2C_FIELD(arg0, s32 *, 0x104) = temp_r0;
    if (temp_r0 > 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8)                           = 0;
    M2C_FIELD(arg0, s32 *, 0xFC)                           = 0;
    M2C_FIELD(arg0, s32 *, 0x100)                          = 0;
    q                                                      = M2C_FIELD(arg0, void **, 0xCC);
    if (M2C_FIELD(arg0, u8 *, 0x140) != 0) {
        return;
    }
    temp_r2 = M2C_FIELD(arg0, u8 *, 0x15C);
    if (temp_r2 != 0) {
        if (!(M2C_FIELD(q, u16 *, 0x66) & 1) && (temp_r2 == 0x1E)) {
            M2C_FIELD(arg0, u16 *, 0x16C) = (u16) (M2C_FIELD(arg0, u16 *, 0x16C) & ~5);
            M2C_FIELD(arg0, s8 *, 0x179)  = 0;
            func_ov002_020c5b94(M2C_FIELD(&data_020bcc00, s32 *, 0xA60), 0);
            if (M2C_FIELD(arg0, u16 *, 0x16C) & 2) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            temp_r0_2 = arg0 + 0x1C4;
            if (var_r0 == 1) {
                if (func_ov002_020eb750(temp_r0_2) != 1) {
                    temp_r5 = M2C_FIELD(arg0, void **, 0x20);
                    func_ov002_020ecb3c(temp_r5);
                    M2C_FIELD(temp_r5, s16 *, 0xB2) = 0xE;
                    M2C_FIELD(temp_r5, s8 *, 0x78)  = 1;
                }
            } else if (func_ov002_020eb750(temp_r0_2) != 1) {
                temp_r5_2 = M2C_FIELD(arg0, void **, 0x20);
                func_ov002_020ecb3c(temp_r5_2);
                M2C_FIELD(temp_r5_2, s16 *, 0xB2) = 0;
                M2C_FIELD(temp_r5_2, s8 *, 0x78)  = 1;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s8 *, 0x79) = 1;
        }
        M2C_FIELD(arg0, u8 *, 0x15C) = (u8) (M2C_FIELD(arg0, u8 *, 0x15C) - 1);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x152) = 6;
}
