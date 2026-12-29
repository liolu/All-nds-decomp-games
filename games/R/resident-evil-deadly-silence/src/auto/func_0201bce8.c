/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
    u8 unk_f80[0x5a];
    u8 unk_fda;
} Unk3;

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk2;

typedef struct {
    u16 unk_00;
    u8 unk_02[0x18];
    u16 unk_1a;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x55];
    s8 unk_91;
    u8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0x44];
    s16 unk_ee;
    u8 unk_f0[0x7b];
    u8 unk_16b;
    u8 unk_16c[0x1a];
    u16 unk_186;
    u8 unk_188[0x4];
    u8 unk_18c;
    u8 unk_18d;
} Obj;

void func_020189a4();
M2C_UNK func_01ffd338();     /* extern */
s32 func_02018870();                    /* extern */
s32 func_020188dc();  /* extern */
void func_0205597c(s32);                     /* extern */
M2C_UNK func_020b818c();       /* extern */

void func_0201bce8(Obj *arg0) {
    s32 temp_r2_2;
    s32 var_r3;
    s32 var_r2;
    s32 temp_r2;
    u8 temp_r0;
    s16 temp_r1_2;
    u8 temp_r1;

    temp_r1 = arg0->unk_93;
    switch (temp_r1) {
        case 0:
            arg0->unk_93 = 1U;
            arg0->unk_a6 = 0;
            arg0->unk_a2 = 0;
            arg0->unk_a3 = 0;
            arg0->unk_98 = 3;
            arg0->unk_a1 = 2;
            func_0205597c(2);
        /* fallthrough */
        case 1:
            if (func_020188dc((s32) arg0, 1, 0x400, 5) != 0) {
                arg0->unk_93 = 2U;
            }
            if (func_02018870((s32) arg0, 0xB) != 0) {
                if ((((Unk1 *) &data_0213ad98)->unk_00 == 0x203) && (((Unk2 *) &data_0213bdcc)->unk_48 & 0x20000)) {
                    func_020b818c(0xCE, (s32) arg0 + 0x30, 0);
                } else {
                    func_020189a4(1, (s32) arg0);
                }
            }
            if (func_02018870((s32) arg0, 0x23) != 0) {
                if ((((Unk1 *) &data_0213ad98)->unk_00 == 0x203) && (((Unk2 *) &data_0213bdcc)->unk_48 & 0x20000)) {
                    func_020b818c(0xCE, (s32) arg0 + 0x30, 0);
                } else {
                    func_020189a4(1, (s32) arg0);
                }
            }
            if ((arg0->unk_16b == 1) && ((func_020188dc((s32) arg0, 1, 0x400, 5), (func_02018870((s32) arg0, 0xB) != 0)) ||
                                         (func_02018870((s32) arg0, 0x23) != 0))) {
                func_020189a4(1, (s32) arg0);
                return;
            }
            return;
        case 2:
            arg0->unk_a6 = (s16) arg0->unk_18c;
            arg0->unk_93 = 3U;
            arg0->unk_a3 = 0;
            arg0->unk_a2 = 0;
            arg0->unk_98 = 3;
            arg0->unk_a1 = 3;
            func_0205597c(2);
            arg0->unk_a8 = 0x28;
            arg0->unk_ee = 0;
        /* fallthrough */
        case 3:
            func_020188dc((s32) arg0, 1, 0x400, 5);
            if (func_02018870((s32) arg0, 0xB) != 0) {
                if ((((Unk1 *) &data_0213ad98)->unk_00 == 0x203) && (((Unk2 *) &data_0213bdcc)->unk_48 & 0x20000)) {
                    func_020b818c(0xCE, (s32) arg0 + 0x30, 0);
                } else {
                    func_020189a4(1, (s32) arg0);
                }
            }
            if (func_02018870((s32) arg0, 0x23) != 0) {
                if ((((Unk1 *) &data_0213ad98)->unk_00 == 0x203) && (((Unk2 *) &data_0213bdcc)->unk_48 & 0x20000)) {
                    func_020b818c(0xCE, (s32) arg0 + 0x30, 0);
                } else {
                    func_020189a4(1, (s32) arg0);
                }
            }
            temp_r1_2    = arg0->unk_a8;
            arg0->unk_a8 = (s16) (temp_r1_2 - 1);
            if (temp_r1_2 == 0) {
                arg0->unk_ee = 0x1C;
                arg0->unk_a8 = (s16) (arg0->unk_ee + (((Unk1 *) &data_0213ad98)->unk_1a & 0x7F));
            }
            if ((arg0->unk_16b == 1) && ((func_020188dc((s32) arg0, 1, 0x400, 5), (func_02018870((s32) arg0, 0xB) != 0)) ||
                                         (func_02018870((s32) arg0, 0x23) != 0))) {
                func_020189a4(1, (s32) arg0);
            }
            arg0->unk_a6 = 0x2D;
            temp_r0      = arg0->unk_18c;
            if ((u32) temp_r0 > 0x2DU) {
                arg0->unk_a6 = (s16) temp_r0;
            }
            if (arg0->unk_ee != 0) {
                data_027e0024 = 7;
                temp_r2       = (s32) arg0 + 0x17C;
                func_01ffd338(arg0->unk_186, temp_r2 + 1, temp_r2 + 9, (s16) (0 - (arg0->unk_18d * 2)), 0x3C);
                arg0->unk_a6 = 0xA;
                arg0->unk_ee -= 1;
            }
            var_r2 = ((Unk3 *) &data_02143cc0)->unk_f7c - arg0->unk_38;
            if (var_r2 < 0) {
                var_r2 = 0 - var_r2;
            }
            var_r3 = ((Unk3 *) &data_02143cc0)->unk_f74 - arg0->unk_30;
            if (var_r3 < 0) {
                var_r3 = 0 - var_r3;
            }
            temp_r2_2     = var_r3 + var_r2;
            data_027e0018 = temp_r2_2;
            if ((((Unk3 *) &data_02143cc0)->unk_fda != 0) && (temp_r2_2 < 0x320)) {
                arg0->unk_91 = 1;
                arg0->unk_93 = 4U;
                arg0->unk_a8 = 0x3C;
                arg0->unk_a2 = 0;
                arg0->unk_a3 = 0;
                arg0->unk_98 = 3;
                arg0->unk_a6 = 0;
                arg0->unk_a1 = 0;
                func_0205597c(0);
                return;
            }
            break;
        case 4:
            func_020188dc((s32) arg0, 1, 0x400, 5);
            if (arg0->unk_16b == 1) {
                func_020188dc((s32) arg0, 1, 0x400, 5);
            }
            arg0->unk_a8 -= 1;
            if (arg0->unk_a8 == 0) {
                arg0->unk_91 = 0;
                arg0->unk_93 = 0U;
            }
            break;
    }
}
