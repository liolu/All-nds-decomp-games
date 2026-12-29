/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0004;

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
    u8 unk_f80[0x56];
    s8 unk_fd6;
    u8 unk_fd7[0x3];
    s8 unk_fda;
} Unk2;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x39];
    s16 unk_44;
    u8 unk_46[0x138];
    s16 unk_17e;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x39];
    s16 unk_44;
    u8 unk_46[0x4a];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x9];
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x1c];
    u8 unk_c0;
    u8 unk_c1[0xbf];
    s16 unk_180;
    u8 unk_182[0xc];
    s16 unk_18e;
} Obj;

s32 func_01ffd2c4(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_01ffd504(M2C_UNK);                     /* extern */
s16 func_0201df30(s32, s32);                        /* extern */
s32 func_0203d1d0(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020559cc(void *, M2C_UNK);             /* extern */
s32 func_0209109c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020abd88(M2C_UNK);                     /* extern */
M2C_UNK func_020ad71c(u8, M2C_UNK);                 /* extern */
s32 func_020ad804();                                /* extern */
M2C_UNK func_020b8110(M2C_UNK, M2C_UNK);            /* extern */
s32 func_020d9818(M2C_UNK *);                       /* extern */
extern u8 data_0213ad98;
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144c04;
extern M2C_UNK data_02144c34;
extern void *data_027e000c;

void func_0203afa4(void) {
    s32 temp_r0_2;
    u8 temp_r0;
    u8 temp_r1;
    Unk1 *temp_r4;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            func_020559cc(data_027e000c, 0xA);
            ((Obj *) data_027e000c)->unk_98 = 3;
            func_020b8110(0x50, 0);
        /* fallthrough */
        case 1:
            temp_r4 = (Unk1 *) data_027e000c;
            if (temp_r4->unk_0a != 5) {
                temp_r4->unk_44 = (s16) (((temp_r4->unk_17e & 1) * func_01ffd2c4(&data_02144c34, 0x20)) + temp_r4->unk_44);
            }
            if (func_0209109c(0, 0x400, 2) != 0) {
                ((Obj *) data_027e000c)->unk_93 = 2U;
            }
            temp_r0 = ((Obj *) data_027e000c)->unk_a2;
            if ((temp_r0 == 0x11) || (temp_r0 == 0x15)) {
                if (((Obj *) data_027e000c)->unk_0a == 5) {
                    func_020b8110(0x4F, 0);
                } else if (data_0213ad98 == 4) {
                    func_020b8110(0x51, 0);
                } else {
                    func_020b8110(0xCC, 0);
                }
            }
            if ((((Obj *) data_027e000c)->unk_0a == 5) && (((Obj *) data_027e000c)->unk_a2 == 1)) {
                func_020b8110(0x55, 0);
            }
            func_01ffd504(0);
            if ((((Obj *) data_027e000c)->unk_a2 == 0xA) && (func_0203d1d0(0x200, 0x7D0) != 0) &&
                (func_020d9818(&data_02144c04) != 0)) {
                ((Obj *) data_027e000c)->unk_c0 = (u8) (((Obj *) data_027e000c)->unk_c0 & 8);
                if (((Obj *) data_027e000c)->unk_c0 == 0) {
                    ((Obj *) data_027e000c)->unk_92 = 4;
                    ((Obj *) data_027e000c)->unk_93 = 0U;
                    ((Obj *) data_027e000c)->unk_44 =
                        func_0201df30(((Unk2 *) &data_02143cc0)->unk_f74, ((Unk2 *) &data_02143cc0)->unk_f7c);
                    ((Unk2 *) &data_02143cc0)->unk_fda = 1;
                    ((Obj *) data_027e000c)->unk_96    = 1;
                    return;
                }
            }
            if ((((Obj *) data_027e000c)->unk_18e != 0) && (((Obj *) data_027e000c)->unk_180 != 0) &&
                (((Obj *) data_027e000c)->unk_a2 == 0xA) && (func_020ad804() != 0)) {
                func_020ad71c(((Obj *) data_027e000c)->unk_09, 5);
                temp_r0_2                          = func_020d9818(&data_02144c04);
                data_027e0004                      = temp_r0_2;
                ((Unk2 *) &data_02143cc0)->unk_fda = (s8) (temp_r0_2 + 1);
                ((Unk2 *) &data_02143cc0)->unk_fd6 = (s8) (temp_r0_2 + 0x66);
                func_020abd88(0);
                return;
            }
            return;
        case 2:
            if (((Obj *) data_027e000c)->unk_0a == 5) {
                ((Obj *) data_027e000c)->unk_18e = 1;
            }
            ((Obj *) data_027e000c)->unk_0a = 1U;
            ((Obj *) data_027e000c)->unk_90 = 1;
            ((Obj *) data_027e000c)->unk_91 = 0;
            ((Obj *) data_027e000c)->unk_92 = 0;
            ((Obj *) data_027e000c)->unk_93 = 0U;
            break;
    }
}
