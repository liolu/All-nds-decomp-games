/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02046280();                 /* extern */
M2C_UNK func_020462bc();                 /* extern */
extern void *data_02115210;
extern u8 data_02115218;
extern s8 data_0216b800;

void func_02083148(void *arg0) {
    s16 temp_r2;
    s16 temp_r2_2;
    s16 temp_r2_3;
    s16 temp_r2_4;
    s16 temp_r2_5;
    s16 temp_r2_6;
    s16 temp_r2_7;
    s16 temp_r2_8;
    s16 temp_r2_9;
    s32 temp_r0;
    s32 var_r2;
    void *temp_r1;

    if ((data_02115218 == 0) && (data_0216b800 == 0)) {
        var_r2 = 0;
        do {
            temp_r1 = arg0 + (var_r2 * 4);
            temp_r0 = M2C_FIELD(temp_r1, s32 *, 0x574);
            var_r2 += 1;
            M2C_FIELD(temp_r1, s32 *, 0x574) = (s32) (temp_r0 + 1);
            M2C_FIELD(temp_r1, s32 *, 0x580) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x580) + 1);
        } while (var_r2 < 3);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x574) >= 0x168) {
            M2C_FIELD(arg0, s32 *, 0x574) = 0;
            temp_r2                       = M2C_FIELD(data_02115210, s16 *, 0x58);
            if ((s32) temp_r2 > 0) {
                func_02046280(data_02115210, (s16) (u16) (M2C_FIELD(arg0, u16 *, 0x58C) + temp_r2));
            }
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x578) >= 0xB4) {
            M2C_FIELD(arg0, s32 *, 0x578) = 1;
            temp_r2_2                     = M2C_FIELD(data_02115210, s16 *, 0x58);
            if ((s32) temp_r2_2 > 0) {
                func_02046280(data_02115210, (s16) (u16) (M2C_FIELD(arg0, u16 *, 0x58E) + temp_r2_2));
            }
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x57C) >= 0x24) {
            M2C_FIELD(arg0, s32 *, 0x57C) = 0;
            temp_r2_3                     = M2C_FIELD(data_02115210, s16 *, 0x58);
            if ((s32) temp_r2_3 > 0) {
                func_02046280(data_02115210, (s16) (u16) (M2C_FIELD(arg0, u16 *, 0x590) + temp_r2_3));
            }
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x580) >= 0x5A0) {
            M2C_FIELD(arg0, s32 *, 0x580) = 0;
            temp_r2_4                     = M2C_FIELD(data_02115210, s16 *, 0x5C);
            if ((s32) temp_r2_4 > 0) {
                func_020462bc(data_02115210, (s16) (u16) (M2C_FIELD(arg0, u16 *, 0x598) + temp_r2_4));
            }
            temp_r2_5 = M2C_FIELD(data_02115210, s16 *, 0x58);
            if ((s32) temp_r2_5 > 0) {
                func_02046280(data_02115210, (s16) (u16) (M2C_FIELD(arg0, u16 *, 0x592) + temp_r2_5));
            }
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x584) >= 0x2D0) {
            M2C_FIELD(arg0, s32 *, 0x584) = 0;
            temp_r2_6                     = M2C_FIELD(data_02115210, s16 *, 0x5C);
            if ((s32) temp_r2_6 > 0) {
                func_020462bc(data_02115210, (s16) (u16) (M2C_FIELD(arg0, u16 *, 0x59A) + temp_r2_6));
            }
            temp_r2_7 = M2C_FIELD(data_02115210, s16 *, 0x58);
            if ((s32) temp_r2_7 > 0) {
                func_02046280(data_02115210, (s16) (u16) (M2C_FIELD(arg0, u16 *, 0x594) + temp_r2_7));
            }
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x588) < 0x168) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x588) = 0;
        temp_r2_8                     = M2C_FIELD(data_02115210, s16 *, 0x5C);
        if ((s32) temp_r2_8 > 0) {
            func_020462bc(data_02115210, (s16) (u16) (M2C_FIELD(arg0, u16 *, 0x59C) + temp_r2_8));
        }
        temp_r2_9 = M2C_FIELD(data_02115210, s16 *, 0x58);
        if ((s32) temp_r2_9 <= 0) {
            return;
        }
        func_02046280(data_02115210, (s16) (u16) (M2C_FIELD(arg0, u16 *, 0x596) + temp_r2_9));
    }
}
