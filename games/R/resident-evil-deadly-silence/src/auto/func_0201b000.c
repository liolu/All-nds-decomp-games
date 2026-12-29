/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk4;

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk2;

typedef struct {
    u16 unk_00;
    u8 unk_02[0x18];
    u16 unk_1a;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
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
    u8 unk_99[0x8];
    s8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
    u8 unk_aa[0xbf];
    u8 unk_169;
    u8 unk_16a;
    u8 unk_16b;
    u8 unk_16c[0xa];
    s16 unk_176;
    s16 unk_178;
    u8 unk_17a[0xe];
    s8 unk_188;
} Obj;

s32 func_01ffd2c4(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_02018870(void *, M2C_UNK);                 /* extern */
M2C_UNK func_020188dc(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020189a4(M2C_UNK, void *);             /* extern */
M2C_UNK func_0205597c(M2C_UNK);                     /* extern */
M2C_UNK func_020b818c(M2C_UNK, void *, M2C_UNK);    /* extern */

void func_0201b000(Obj *arg0) {
    s16 temp_r1;

    if (arg0->unk_93 == 0) {
        arg0->unk_a2 = 0;
        arg0->unk_a3 = 0;
        arg0->unk_98 = 3;
        arg0->unk_96 = 0;
        if (arg0->unk_188 & 0x80) {
            arg0->unk_96 = 1;
        }
        func_01ffd2c4(&data_02144c34, 0x400);
        arg0->unk_93 = 1U;
        arg0->unk_a8 = (s16) ((((Unk1 *) &data_0213ad98)->unk_1a & 0x3F) + 0x1E);
        arg0->unk_a1 = 3;
        func_0205597c(2);
    }
    if (((((Unk2 *) &data_0213ad48)->unk_04 != 0) && (arg0->unk_169 & 1)) || (arg0->unk_16b == 2)) {
        data_027e0024 = func_01ffd2c4(&data_02144c34, 0xA8);
    } else {
        data_027e0024 = func_01ffd2c4(&data_02144c34, 0x54);
    }
    temp_r1      = arg0->unk_a8;
    arg0->unk_a8 = (s16) (temp_r1 - 1);
    if ((temp_r1 == 0) || (data_027e0024 == 0)) {
        arg0->unk_90  = 1;
        arg0->unk_91  = 0;
        arg0->unk_92  = 2;
        arg0->unk_93  = 2U;
        arg0->unk_176 = (s16) ((Unk3 *) &data_02143cc0)->unk_f74;
        arg0->unk_178 = (s16) ((Unk3 *) &data_02143cc0)->unk_f7c;
        return;
    }
    func_020188dc(arg0, 1, 0x400, 5);
    arg0->unk_44 = (s16) (arg0->unk_44 + data_027e0024);
    if (func_02018870(arg0, 0xB) != 0) {
        if ((((Unk1 *) &data_0213ad98)->unk_00 == 0x203) && (((Unk4 *) &data_0213bdcc)->unk_48 & 0x20000)) {
            func_020b818c(0xCE, (u8 *) arg0 + 0x30, 0);
        } else {
            func_020189a4(1, arg0);
        }
    }
    if (func_02018870(arg0, 0x23) != 0) {
        if ((((Unk1 *) &data_0213ad98)->unk_00 == 0x203) && (((Unk4 *) &data_0213bdcc)->unk_48 & 0x20000)) {
            func_020b818c(0xCE, (u8 *) arg0 + 0x30, 0);
            return;
        }
        func_020189a4(1, arg0);
    }
}
