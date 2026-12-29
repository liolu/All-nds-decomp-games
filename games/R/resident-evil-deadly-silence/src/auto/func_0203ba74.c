/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_0212cab8;

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
    u8 unk_f80[0x5a];
    s8 unk_fda;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    s8 unk_0a;
    u8 unk_0b[0x29];
    s32 unk_34;
    u8 unk_38[0xc];
    s16 unk_44;
    u8 unk_46[0x4b];
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x7];
    s8 unk_a0;
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0xe6];
    s16 unk_190;
} Obj;

s32 func_01ffd2c4();              /* extern */
M2C_UNK func_01ffd504();                     /* extern */
s16 func_0201df30();                        /* extern */
s32 func_0203d1d0();                /* extern */
M2C_UNK func_020559cc();             /* extern */
M2C_UNK func_0209109c();   /* extern */
M2C_UNK func_020b8110();            /* extern */
s32 func_020d9818();                       /* extern */
extern u8 data_0213ad98;
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144c04;
extern M2C_UNK data_02144c34;
extern void *data_027e000c;

void func_0203ba74(void) {
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 0;
            func_020559cc(data_027e000c, 0x10);
            ((Obj *) data_027e000c)->unk_a8 = 0;
            ((Obj *) data_027e000c)->unk_96 = 1;
            ((Obj *) data_027e000c)->unk_08 |= 2;
            ((Obj *) data_027e000c)->unk_a0  = 0;
            ((Obj *) data_027e000c)->unk_190 = 0;
        /* fallthrough */
        case 1:
            ((Obj *) data_027e000c)->unk_93 = 2U;
            return;
        case 2:
            ((Obj *) data_027e000c)->unk_93 = 3U;
            ((Obj *) data_027e000c)->unk_98 = 0;
            ((Obj *) data_027e000c)->unk_0a = 1;
            ((Obj *) data_027e000c)->unk_a3 = 1;
            func_020b8110(0x56, 0);
            ((Obj *) data_027e000c)->unk_34 = 0;
            func_0209109c(3, 0x400, 7);
            ((Obj *) data_027e000c)->unk_190 += 1;
        /* fallthrough */
        case 3:
            ((Obj *) data_027e000c)->unk_44 += func_01ffd2c4(&data_02144c34, 0x20);
            func_0209109c(3, 0x400, 2);
            ((Obj *) data_027e000c)->unk_190 += 1;
            if ((u32) (u16) (s16) (((Obj *) data_027e000c)->unk_190 - 0x12) <= 1U) {
                if (data_0213ad98 == 4) {
                    func_020b8110(0x51, 0);
                } else {
                    func_020b8110(0xCC, 0);
                }
            }
            if (((Obj *) data_027e000c)->unk_a2 == 0x14) {
                ((Obj *) data_027e000c)->unk_34 = 0;
                ((Obj *) data_027e000c)->unk_93 += 1;
            }
            if ((((Obj *) data_027e000c)->unk_a2 == 0x11) && (func_0203d1d0(0x400, 0x7D0) != 0) &&
                (func_020d9818(&data_02144c04) != 0)) {
                ((Obj *) data_027e000c)->unk_92 = 4;
                ((Obj *) data_027e000c)->unk_93 = 0U;
                ((Obj *) data_027e000c)->unk_44 =
                    func_0201df30(((Unk1 *) &data_02143cc0)->unk_f74, ((Unk1 *) &data_02143cc0)->unk_f7c);
                ((Unk1 *) &data_02143cc0)->unk_fda = 1;
                ((Obj *) data_027e000c)->unk_96    = 1;
                return;
            }
            ((Obj *) data_027e000c)->unk_a6 =
                (s16) * (s16 *) ((s8 *) &data_0212cab8 + 0x4E + ((0x20 - ((Obj *) data_027e000c)->unk_190) * 2));
            func_01ffd504(0x800);
            return;
        case 4:
            ((Obj *) data_027e000c)->unk_96 = 0;
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            func_020559cc(data_027e000c, 3);
            ((Obj *) data_027e000c)->unk_08 &= ~2;
            ((Obj *) data_027e000c)->unk_34  = 0;
            ((Obj *) data_027e000c)->unk_91  = 0;
            ((Obj *) data_027e000c)->unk_92  = 0;
            ((Obj *) data_027e000c)->unk_93  = 0U;
            ((Obj *) data_027e000c)->unk_190 = 0;
            return;
    }
}
