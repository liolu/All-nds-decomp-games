/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf43];
    s8 unk_f43;
    u8 unk_f44[0x30];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
    u8 unk_f80[0x5a];
    s8 unk_fda;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
    u8 unk_8a[0x4a];
    s16 unk_d4;
    s16 unk_d6;
    s16 unk_d8;
    u8 unk_da[0x12];
    s16 unk_ec;
    s16 unk_ee;
    s16 unk_f0;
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
    u8 unk_a0;
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x6];
    s16 unk_aa;
    s16 unk_ac;
    u8 unk_ae[0xd4];
    s16 unk_182;
    u8 unk_184[0x8];
    s16 unk_18c;
    s16 unk_18e;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

void func_02039dcc();
M2C_UNK func_020182f0(); /* extern */
s32 func_020554f8();                         /* extern */
M2C_UNK func_020559cc();             /* extern */
s32 func_0209109c();       /* extern */
M2C_UNK func_0209fbf0();                     /* extern */
M2C_UNK func_020abd88();                     /* extern */
M2C_UNK func_020ad71c();                 /* extern */
M2C_UNK func_020b8110();            /* extern */
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144bc0;
extern M2C_UNK data_02144c20;
extern void *data_027e000c;
typedef struct {
    s32 x, y, z, w;
} Vec4;
static inline void VecSet(Vec4 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
extern Vec4 data_027e0054;
extern M2C_UNK data_027e0090;
extern M2C_UNK data_027e009c;

void func_0203bfb0(void) {
    u8 temp_r0;

    temp_r0 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r0) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_a2 = 0xAU;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_98 = 0;
            ((Obj *) data_027e000c)->unk_44 = (s16) ((Unk1 *) &data_02144bc0)->unk_88;
            ((Obj *) data_027e000c)->unk_34 = 0;
            ((Obj *) data_027e000c)->unk_08 |= 2;
            ((Obj *) data_027e000c)->unk_18c = 0x5A;
            func_020559cc(data_027e000c, 5);
            ((Obj *) data_027e000c)->unk_aa    = (s16) ((Unk2 *) &data_02143cc0)->unk_f74;
            ((Obj *) data_027e000c)->unk_ac    = (s16) ((Unk2 *) &data_02143cc0)->unk_f7c;
            ((Unk1 *) &data_02144bc0)->unk_ee  = (s16) ((Unk2 *) &data_02143cc0)->unk_f74;
            ((Unk1 *) &data_02144bc0)->unk_f0  = (s16) ((Unk2 *) &data_02143cc0)->unk_f7c;
            ((Obj *) data_027e000c)->unk_96    = 1;
            ((Unk2 *) &data_02143cc0)->unk_fda = 1;
            ((Unk1 *) &data_02144bc0)->unk_d4  = 0x906;
            ((Unk1 *) &data_02144bc0)->unk_d6  = 0;
            func_02039dcc();
        /* fallthrough */
        case 1:
            if (func_0209109c(0, 0x400, 7) != 0) {
                ((Obj *) data_027e000c)->unk_93 = 2U;
            }
            ((Obj *) data_027e000c)->unk_a0 += 1;
            if (((Obj *) data_027e000c)->unk_a2 == 0x22) {
                VecSet(&data_027e0054, 0x320, 0xFFFFF8E4, 0);
                func_020182f0(0, 0, 0x200, &data_02144c20, &data_027e0054, 0);
                func_020b8110(0x53, 0);
                *(Copy16 *) &data_027e0054 = *(Copy16 *) &data_027e0090;
                func_0209fbf0(7);
                func_020182f0(0, 0, 0, &data_027e009c, &data_027e0054, 0);
                func_020ad71c(((Obj *) data_027e000c)->unk_09, 0xA);
                func_020abd88(0);
                if ((s32) ((Unk1 *) &data_02144bc0)->unk_d8 < 0) {
                    ((Unk2 *) &data_02143cc0)->unk_f43 = 1;
                }
            }
            ((Obj *) data_027e000c)->unk_18c -= func_020554f8(0);
            ((Unk1 *) &data_02144bc0)->unk_ec = (s16) ((Obj *) data_027e000c)->unk_18c;
            if ((s32) ((Obj *) data_027e000c)->unk_18c < 0) {
                ((Obj *) data_027e000c)->unk_18c  = 0;
                ((Unk1 *) &data_02144bc0)->unk_ec = 0;
            }
            return;
        case 2:
            ((Obj *) data_027e000c)->unk_96 = 0;
            ((Obj *) data_027e000c)->unk_0a = 1;
            ((Obj *) data_027e000c)->unk_91 = 1;
            ((Obj *) data_027e000c)->unk_92 = 7;
            ((Obj *) data_027e000c)->unk_93 = 0U;
            if (((Obj *) data_027e000c)->unk_18e != 0) {
                ((Obj *) data_027e000c)->unk_92 = 5;
                ((Obj *) data_027e000c)->unk_93 = 0U;
                ((Obj *) data_027e000c)->unk_08 &= ~2;
                ((Obj *) data_027e000c)->unk_182 = 0x5A;
            }
            return;
    }
}
