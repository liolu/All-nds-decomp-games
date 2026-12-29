/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    s8 unk_00;
    s8 unk_01;
    u8 unk_02[0x3];
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    s16 unk_08;
    s16 unk_0a;
    u8 unk_0c[0x4];
    s16 unk_10;
    s16 unk_12;
    u8 unk_14[0xa];
    u8 unk_1e;
    u8 unk_1f;
    s16 unk_20;
    s16 unk_22;
    s16 unk_24;
    u8 unk_26[0x66];
    s32 unk_8c;
    void *unk_90;
    s32 unk_94;
    s32 unk_98;
} Obj;

M2C_UNK func_02018204(); /* extern */
void *func_02053a74();                       /* extern */
s32 func_02088648();                                /* extern */
s32 func_020b6b5c();                                /* extern */
M2C_UNK func_020b8110();            /* extern */

void func_020153a4(Obj *arg0) {
    M2C_UNK saved_reg_r4;
    M2C_UNK var_r4;
    u8 temp_r0;
    Unk2 *var_r0;

    var_r4 = saved_reg_r4;
    if (func_02088648() == 0) {
        arg0->unk_90 = (void *) (arg0->unk_8c + 0x14);
        arg0->unk_1f = (u8) M2C_FIELD(arg0->unk_90, u8 *, 0);
        arg0->unk_1e = (u8) M2C_FIELD(arg0->unk_90, u8 *, 1);
        arg0->unk_98 = (s32) (arg0->unk_94 + (arg0->unk_1f * 4));
        arg0->unk_00 = 1;
        arg0->unk_01 = 1;
        arg0->unk_10 = 0;
        arg0->unk_12 = 0;
        arg0->unk_08 = 0;
        arg0->unk_0a = 0;
        if (arg0->unk_05 != 0) {
            ((Unk1 *) &data_027e0054)->unk_00 = (s32) arg0->unk_20;
            ((Unk1 *) &data_027e0054)->unk_04 = (s32) arg0->unk_22;
            ((Unk1 *) &data_027e0054)->unk_08 = (s32) arg0->unk_24;
            func_02018204(9, 1, 0, 0, &data_027e0054, (s32) arg0->unk_07);
            var_r0 = (Unk2 *) NULL;
            if (NULL == 0) {
                var_r0 = (Unk2 *) func_02053a74(3);
            }
            if (var_r0 == 0) {
                var_r0 = (Unk2 *) func_02053a74(0);
            }
            if (var_r0 == 0) {
                var_r0 = (Unk2 *) func_02053a74(1);
            }
            if (var_r0 == 0) {
                var_r0 = (Unk2 *) func_02053a74(0x11);
            }
            if (var_r0 == 0) {
                var_r0 = (Unk2 *) func_02053a74(4);
            }
            if (var_r0 == 0) {
                var_r0 = (Unk2 *) func_02053a74(8);
            }
            if (var_r0 != 0) {
                temp_r0 = var_r0->unk_09;
                switch ((s32) temp_r0) {            /* irregular */
                    case 17:
                    case 0:
                    case 1:
                        if (func_020b6b5c() != 0) {
                            var_r4 = 0x16;
                        } else {
                            var_r4 = 0xB;
                        }
                        break;
                    case 3:
                    case 4:
                        var_r4 = 0xA7;
                        break;
                    case 8:
                        var_r4 = 0x8C;
                        break;
                }
                func_020b8110(var_r4, 0);
            }
        }
    }
}
