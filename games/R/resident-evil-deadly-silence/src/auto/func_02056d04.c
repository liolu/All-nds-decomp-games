/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s8 unk_08;
    s8 unk_09;
} Unk1;

typedef struct {
    u8 unk_00[0x9c];
    M2C_UNK *unk_9c;
    u8 unk_a0[0x10];
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
    u8 unk_bc;
    s8 unk_bd;
    s8 unk_be;
} Obj;

M2C_UNK *func_02053e90();                         /* extern */
extern M2C_UNK data_02144c04;

void func_02056d04(Obj *arg0, Unk1 *arg1) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r0;
    s32 var_r0_2;
    s32 temp_r0;

    arg0->unk_bc = (u8) arg1->unk_01;
    temp_r0      = arg1->unk_01;
    if (temp_r0 != 0x10) {
        if (temp_r0 == 0x93) {
            temp_r0_2 = arg1->unk_02;
            switch (temp_r0_2) {
                default:
                    break;
                case 0:
                    arg0->unk_9c = &data_02144c04;
                    break;
                case 1:
                    arg0->unk_9c = func_02053e90((u8) arg1->unk_04);
                    break;
                case 2:
                    arg0->unk_9c = (M2C_UNK *) *((M2C_UNK *) ((s8 *) &data_0214dbec + (arg1->unk_04 * 4)));
                    break;
                case 3:
                    arg0->unk_9c = (M2C_UNK *) *((M2C_UNK *) ((s8 *) &data_0214d068 + (arg1->unk_04 * 4)));
                    break;
            }
        } else if (temp_r0 & 0x20) {
            temp_r0_3 = arg1->unk_02;
            if ((s32) temp_r0_3 < 0) {
                arg0->unk_b0 = (s32) (temp_r0_3 + 0x1000);
            } else {
                arg0->unk_b0 = (s32) temp_r0_3;
            }
            temp_r0_4 = arg1->unk_04;
            if ((s32) temp_r0_4 < 0) {
                arg0->unk_b4 = (s32) (temp_r0_4 + 0x1000);
            } else {
                arg0->unk_b4 = (s32) temp_r0_4;
            }
            arg0->unk_b8 = (s32) arg1->unk_06;
        } else {
            arg0->unk_b0 = (s32) arg1->unk_02;
            arg0->unk_b4 = (s32) arg1->unk_04;
            arg0->unk_b8 = (s32) arg1->unk_06;
        }
        var_r0 = arg1->unk_08;
        if (var_r0 == 0) {
            var_r0 = 0xC0;
        }
        arg0->unk_bd = var_r0;
        var_r0_2     = arg1->unk_09;
        if (var_r0_2 == 0) {
            var_r0_2 = 0x40;
        }
        arg0->unk_be = var_r0_2;
    }
}
