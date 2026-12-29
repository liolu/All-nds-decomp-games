/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x27];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s16 unk_3c;
    s16 unk_3e;
    s16 unk_40;
    u8 unk_42[0x2];
    s16 unk_44;
    u8 unk_46[0x4b];
    u8 unk_91;
    u8 unk_92;
    s8 unk_93;
    u8 unk_94[0x12];
    s16 unk_a6;
    u8 unk_a8[0xd4];
    s16 unk_17c;
    u8 unk_17e[0x8];
    s16 unk_186;
    u16 unk_188;
    u16 unk_18a;
    s16 unk_18c;
} Unk1;

typedef struct {
    u8 unk_00[0xd8];
    s16 unk_d8;
} Obj;

void func_02032f28();
void func_0200176c();
void func_020017cc();
s32 func_01ffd2c4();              /* extern */
M2C_UNK func_0203113c();                            /* extern */

void func_02032fe4(void) {
    s32 var_r0;
    s32 var_r2;
    u8 temp_r0;

    if (((s32) ((Obj *) &data_02144bc0)->unk_d8 < 0) && (((Unk1 *) data_027e000c)->unk_92 != 4)) {
        ((Unk1 *) data_027e000c)->unk_186 = 0x23;
        ((Unk1 *) data_027e000c)->unk_18c = 1;
        ((Unk1 *) data_027e000c)->unk_a6  = (s16) (((s32) ((Unk1 *) data_027e000c)->unk_188 / 100) + 0xC8);
        ((Unk1 *) data_027e000c)->unk_91  = 0U;
        ((Unk1 *) data_027e000c)->unk_92  = 4U;
        ((Unk1 *) data_027e000c)->unk_93  = 0;
    }
    if (((Unk1 *) data_027e000c)->unk_18a != 0) {
        ((Unk1 *) data_027e000c)->unk_44 += func_01ffd2c4(&data_02144c34, 0x80);
    }
    var_r2 = ((Unk2 *) &data_02143cc0)->unk_f7c - ((Unk1 *) data_027e000c)->unk_38;
    if (var_r2 < 0) {
        var_r2 = 0 - var_r2;
    }
    var_r0 = ((Unk2 *) &data_02143cc0)->unk_f74 - ((Unk1 *) data_027e000c)->unk_30;
    if (var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    ((Unk1 *) data_027e000c)->unk_188 = (u16) (var_r0 + var_r2);
    ((Unk1 *) data_027e000c)->unk_3c  = (s16) ((Unk1 *) data_027e000c)->unk_30;
    ((Unk1 *) data_027e000c)->unk_3e  = (s16) ((Unk1 *) data_027e000c)->unk_34;
    ((Unk1 *) data_027e000c)->unk_40  = (s16) ((Unk1 *) data_027e000c)->unk_38;
    temp_r0                           = ((Unk1 *) data_027e000c)->unk_91;
    switch (temp_r0) {                              /* irregular */
        case 0:
            ((Unk1 *) data_027e000c)->unk_17c += 1;
            ((Unk1 *) data_027e000c)->unk_a6 += 2;
            if (((s32) ((Unk1 *) data_027e000c)->unk_17c > 0x1C) && (func_01ffd2c4(&data_02144c34, 0x100) != 0)) {
                ((Unk1 *) data_027e000c)->unk_44 += func_01ffd2c4(&data_02144c34, 0x80);
                ((Unk1 *) data_027e000c)->unk_a6 -= 8;
            }
            if ((s32) ((Unk1 *) data_027e000c)->unk_a6 < 0x1E) {
                ((Unk1 *) data_027e000c)->unk_a6 = (s16) (((s32) ((Unk1 *) data_027e000c)->unk_188 / 100) + 0xC8);
                ((Unk1 *) data_027e000c)->unk_44 -= func_01ffd2c4(&data_02144c34, 0x200);
            }
            if ((s32) ((Unk1 *) data_027e000c)->unk_a6 > 0x190) {
                ((Unk1 *) data_027e000c)->unk_a6 = 0x190;
            }
        /* fallthrough */
        case 1:
            func_02032f28();
            break;
    }
    func_0203113c();
    ((Unk1 *) data_027e000c)->unk_08 &= 0x1F;
    ((Unk1 *) data_027e000c)->unk_08 |= 0x40;
    if ((s32) ((Unk1 *) data_027e000c)->unk_34 < -0xFA0) {
        ((Unk1 *) data_027e000c)->unk_08 &= 0x1F;
        func_0200176c(0xFA0);
    }
    if ((s32) ((Unk1 *) data_027e000c)->unk_34 > -0x3E8) {
        ((Unk1 *) data_027e000c)->unk_08 &= 0x1F;
        func_020017cc(0xFA0);
    }
}
