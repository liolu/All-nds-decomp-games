/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x850];
    s32 unk_850;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    u16 unk_0c;
    s16 unk_0e;
    u16 unk_10;
    u8 unk_12;
    u8 unk_13;
    u8 unk_14;
    u8 unk_15;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b;
    s32 unk_0c;
    s32 unk_10;
    u8 unk_14[0x1c];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s16 unk_3c;
    s16 unk_3e;
    s16 unk_40;
    s16 unk_42;
    s16 unk_44;
    s16 unk_46;
    u8 unk_48[0x8];
    s16 unk_50;
    u8 unk_52[0x3e];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97[0xa];
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0xa];
    s16 unk_ae;
    u8 unk_b0[0xc];
    s8 unk_bc;
    u8 unk_bd[0x3];
    s8 unk_c0;
    u8 unk_c1[0xb0];
    u8 unk_171;
    s16 unk_172;
} Obj;

s32 func_020559f8();
void *func_02053e90();                       /* extern */
s16 func_020b378c();                          /* extern */
M2C_UNK func_020b6d94();                      /* extern */
M2C_UNK func_020fdcdc();                      /* extern */

void *func_0205568c(Unk1 *arg0, M2C_UNK arg1) {
    void *temp_r5;
    Obj *temp_r0;

    temp_r5 = data_027e000c;
    temp_r0 = (Obj *) func_02053e90(arg1);
    if (temp_r0 != 0) {
        data_027e000c    = temp_r0;
        temp_r0->unk_34  = (s32) arg0->unk_0e;
        temp_r0->unk_171 = (u8) (arg0->unk_12 & 0xF);
        temp_r0->unk_171 |= (arg0->unk_15 * 0x10);
        if (arg0->unk_04 != 0) {
            temp_r0->unk_171 |= 0x80;
        }
        if ((arg0->unk_04 != 0) || (func_020559f8((s32) arg0->unk_12) == 0)) {
            temp_r0->unk_08 = 1U;
            temp_r0->unk_0a = (u8) arg0->unk_02;
            temp_r0->unk_44 = (s16) arg0->unk_08;
            temp_r0->unk_30 = (s32) arg0->unk_0c;
            temp_r0->unk_38 = (s32) arg0->unk_10;
            temp_r0->unk_a1 = (u8) arg0->unk_13;
            temp_r0->unk_a2 = (u8) arg0->unk_14;
            temp_r0->unk_a3 = 1;
        }
        temp_r0->unk_3c = (s16) temp_r0->unk_30;
        temp_r0->unk_3e = (s16) temp_r0->unk_34;
        temp_r0->unk_40 = (s16) temp_r0->unk_38;
        if (temp_r0->unk_08 & 1) {
            temp_r0->unk_90 = 0;
            temp_r0->unk_91 = 0;
            temp_r0->unk_92 = 0;
            temp_r0->unk_93 = 0;
            temp_r0->unk_09 = (u8) arg0->unk_01;
            if ((temp_r0->unk_09 == 0xB) && (arg0->unk_02 & 2)) {
                temp_r0->unk_09 = 0x19U;
            }
            temp_r0->unk_172                   = func_020b378c(arg0);
            temp_r0->unk_42                    = (s16) arg0->unk_06;
            temp_r0->unk_46                    = (s16) arg0->unk_0a;
            temp_r0->unk_96                    = 0;
            temp_r0->unk_ae                    = 0;
            temp_r0->unk_c0                    = 0;
            temp_r0->unk_bc                    = 0;
            temp_r0->unk_0c                    = (s32) data_0212e964;
            temp_r0->unk_10                    = (s32) ((Unk2 *) &data_02147cc0)->unk_850;
            ((Unk2 *) &data_02147cc0)->unk_850 = (s32) ((arg0->unk_05 * 6) + ((Unk2 *) &data_02147cc0)->unk_850);
            func_020fdcdc((u8 *) temp_r0 + 0xC8);
            func_020b6d94(temp_r0->unk_09, temp_r0->unk_0a);
            temp_r0->unk_50 = 0x7FFF;
        }
    }
    data_027e000c = temp_r5;
    return temp_r0;
}
