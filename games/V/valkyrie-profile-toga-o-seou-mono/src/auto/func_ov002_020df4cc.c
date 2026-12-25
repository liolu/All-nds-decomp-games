/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020dcc70();
void func_ov002_020dc930();
void func_ov002_020df674();
void func_ov002_020dcb88();
void func_ov002_020e3ae8();
void func_ov002_020dc8e4();
M2C_UNK func_ov002_020df8a8();                   /* extern */
extern u16 data_020b8258;
extern M2C_UNK data_020bcc00;

void func_ov002_020df4cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[2];
    s16 var_r0;
    u16 temp_r2;
    s32 temp_r0_2;
    s32 temp_r1_2;
    u8 temp_r0;
    u8 temp_r1;
    u8 temp_r1_3;

    temp_r0 = M2C_FIELD(arg0, u8 *, 8);
    switch (temp_r0) {                              /* irregular */
        case 1:
            temp_r1 = M2C_FIELD(arg0, u8 *, 0xB);
            if (M2C_FIELD(arg0, u8 *, 0xA) != temp_r1) {
                temp_r0_2                  = temp_r1 + 1;
                temp_r1_2                  = temp_r0_2 >> 0x1F;
                M2C_FIELD(arg0, u8 *, 0xB) = (u8) ((temp_r0_2 % 8));
                M2C_FIELD(arg0, u8 *, 8)   = 2U;
            }
            break;
        case 2:
            temp_r2                      = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xB) * 4)), u16 *, 0xE);
            M2C_FIELD(arg0, u16 *, 0x30) = temp_r2;
            func_ov002_020dcc70(sp0, (s32) M2C_FIELD(arg0, void **, 4), temp_r2);
            M2C_FIELD(arg0, s32 *, 0x134) = M2C_FIELD(sp0, s32 *, 0);
            M2C_FIELD(arg0, s32 *, 0x138) = M2C_FIELD(sp0, s32 *, 4);
            func_ov002_020dc930((s32) M2C_FIELD(arg0, void **, 4),
                                (s32) M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xB) * 4)), u16 *, 0xE), 0x24, 1);
            temp_r1_3 = M2C_FIELD(arg0, u8 *, 0xB);
            if (M2C_FIELD(arg0, u8 *, 0xA) != temp_r1_3) {
                M2C_FIELD(arg0, s16 *, 0x2E) = 0xF;
            } else {
                M2C_FIELD(arg0, s16 *, 0x2E) = (M2C_FIELD((arg0 + (temp_r1_3 * 4)), s16 *, 0x10));
            }
            func_ov002_020df674(arg0, 0);
            M2C_FIELD(arg0, u8 *, 8) = 3U;
            break;
        case 3:
            if (M2C_FIELD(arg0, u8 *, 9) == 1) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x48) = 2;
                func_ov002_020dcb88((s32) M2C_FIELD(arg0, void **, 4), 0, 0);
                func_ov002_020e3ae8(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x14));
                M2C_FIELD(arg0, u8 *, 9) = 0U;
            }
            if (M2C_FIELD(arg0, u8 *, 0xC) == 0) {
                M2C_FIELD(arg0, s16 *, 0x2E) = (s16) (M2C_FIELD(arg0, s16 *, 0x2E) - data_020b8258);
            }
            if ((M2C_FIELD(arg0, u8 *, 0xA) != M2C_FIELD(arg0, u8 *, 0xB)) && ((s32) M2C_FIELD(arg0, s16 *, 0x2E) > 0xF)) {
                M2C_FIELD(arg0, s16 *, 0x2E) = 0xF;
            }
            if ((s32) M2C_FIELD(arg0, s16 *, 0x2E) <= 0) {
                M2C_FIELD(arg0, u16 *, 0x30) = 0U;
                func_ov002_020df674(arg0, 1);
                func_ov002_020dc8e4((s32) M2C_FIELD(arg0, void **, 4), 0);
                M2C_FIELD(arg0, u8 *, 9) = 1U;
                M2C_FIELD(arg0, u8 *, 8) = 1U;
            }
            break;
    }
    func_ov002_020df8a8(arg0);
}
