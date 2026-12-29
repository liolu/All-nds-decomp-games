/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_0211c1d0;
extern const u8 data_0211c028[];
extern s32 data_0211c1e8;
extern s32 data_0211c1dc;
extern const u8 data_0211bff0[];

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk3;

typedef struct {
    u16 unk_00;
    u8 unk_02[0x18];
    u16 unk_1a;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x3];
    s8 unk_07;
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b;
    M2C_UNK *unk_0c;
    u8 unk_10[0x8];
    s32 unk_18;
    u8 unk_1c[0x18];
    s32 unk_34;
    u8 unk_38[0x58];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    s16 unk_94;
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x7];
    s8 unk_a0;
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4;
    s8 unk_a5;
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0xbf];
    s8 unk_169;
    u8 unk_16a;
    s8 unk_16b;
    u8 unk_16c[0x6];
    u16 unk_172;
    u8 unk_174[0x9];
    s8 unk_17d;
    u8 unk_17e[0x2];
    s16 unk_180;
    s16 unk_182;
    u8 unk_184;
    s8 unk_185;
    u8 unk_186[0x2];
    s8 unk_188;
    u8 unk_189;
    s8 unk_18a;
    s8 unk_18b;
    s8 unk_18c;
    s8 unk_18d;
    u8 unk_18e;
    u8 unk_18f;
} Obj;

void func_02018bd4();
M2C_UNK func_0201893c();    /* extern */
M2C_UNK func_020558c0();             /* extern */
M2C_UNK func_0205597c();                          /* extern */
void func_02091624(void *, f32, f32);            /* extern */
s32 func_020936b4();                          /* extern */
M2C_UNK func_02094d6c();                      /* extern */
M2C_UNK func_020a3084();                      /* extern */
extern const u8 data_0211c0c4[];
extern const u8 data_0211c104[];
extern M2C_UNK data_0213ad48;
extern M2C_UNK data_0213ad98;
extern M2C_UNK *data_0213af30;
extern M2C_UNK data_0213bdcc;
typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec;
extern SVec data_027e0028;
typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;
extern RandContext data_027e0064;

static inline u32 Rand(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

extern M2C_UNK func_02018ff4;

void func_0201da4c(void *arg0) {
    u16 temp_r4_2;
    u8 temp_r1;
    u32 random;

    temp_r1 = ((Obj *) arg0)->unk_09;
    if (temp_r1 == 0) {
        func_020558c0(arg0, 2);
    } else if (temp_r1 == 1) {
        func_020558c0(arg0, 3);
    } else if (temp_r1 == 17) {
        func_020558c0(arg0, 4);
    } else {
        func_020558c0(arg0, 5);
    }
    data_0213af30          = &func_02018ff4;
    ((Obj *) arg0)->unk_90 = 1;
    ((Obj *) arg0)->unk_91 = 0;
    ((Obj *) arg0)->unk_92 = 0;
    ((Obj *) arg0)->unk_93 = 0;
    ((Obj *) arg0)->unk_18 = 0;
    ((Obj *) arg0)->unk_a5 = 0;
    ((Obj *) arg0)->unk_a8 = 0;
    ((Obj *) arg0)->unk_a0 = 0;
    ((Obj *) arg0)->unk_96 = 0;
    ((Obj *) arg0)->unk_0c = &data_0211c1d0;
    ((Obj *) arg0)->unk_07 = 1;
    data_027e0028.x = data_027e0028.y = data_027e0028.z = 0;
    func_02091624(arg0 + 0x54, 1.6f, 1.6f);
    ((Obj *) arg0)->unk_169 = 0;
    func_02018bd4(arg0);
    if (((Unk1 *) &data_0213ad48)->unk_04 == 0) {
        random                 = Rand();
        ((Obj *) arg0)->unk_94 = data_0211c028[random & 0xF] - Rand() % 22;
    } else {
        temp_r4_2              = ((Obj *) arg0)->unk_172;
        ((Obj *) arg0)->unk_94 = (s16) ((data_0211c028[(temp_r4_2 & 0xF)]) - ((s32) temp_r4_2 % 22));
        if (func_020936b4(arg0) == 1) {
            ((Obj *) arg0)->unk_94 = (s16) (((Obj *) arg0)->unk_94 * 2);
        }
    }
    if ((((Obj *) arg0)->unk_0a & 0xF) == 5) {
        func_0205597c(0xFU);
    }
    if ((((Obj *) arg0)->unk_0a & 0xF) == 0xB) {
        ((Obj *) arg0)->unk_08 = (u8) (((Obj *) arg0)->unk_08 | 4);
        ((Obj *) arg0)->unk_0c = &data_0211c1e8;
        func_020a3084(arg0);
    }
    if (((Obj *) arg0)->unk_09 == 1) {
        ((Obj *) arg0)->unk_0c = &data_0211c1dc;
    }
    ((Obj *) arg0)->unk_180 = 0;
    ((Obj *) arg0)->unk_182 = 0;
    ((Obj *) arg0)->unk_17d = 0;
    ((Obj *) arg0)->unk_185 = 0;
    ((Obj *) arg0)->unk_188 = 0;
    ((Obj *) arg0)->unk_189 = (u8) (data_0211c104[(((Unk2 *) &data_0213ad98)->unk_1a & 0x1F)]);
    ((Obj *) arg0)->unk_18f = (u8) (data_0211c0c4[(((Unk2 *) &data_0213ad98)->unk_1a & 0x1F)]);
    ((Obj *) arg0)->unk_18a = 0;
    ((Obj *) arg0)->unk_18c = 0x2D;
    ((Obj *) arg0)->unk_18d = 0x18;
    ((Obj *) arg0)->unk_18b = 0;
    ((Obj *) arg0)->unk_18e = 0U;
    ((Obj *) arg0)->unk_182 = 0;
    ((Obj *) arg0)->unk_16b = 0;
    if ((((Obj *) arg0)->unk_0a & 0xF) == 0xC) {
        ((Obj *) arg0)->unk_16b = 1;
        ((Obj *) arg0)->unk_0a  = (u8) (((Obj *) arg0)->unk_0a & 0xF0);
    }
    if ((((Obj *) arg0)->unk_0a & 0xF) == 0xD) {
        ((Obj *) arg0)->unk_16b = 1;
        ((Obj *) arg0)->unk_0a  = (u8) (((Obj *) arg0)->unk_0a & 0xF1);
    }
    if ((((Obj *) arg0)->unk_0a & 0xF) == 0xE) {
        ((Obj *) arg0)->unk_16b = 1;
        ((Obj *) arg0)->unk_0a  = (u8) (((Obj *) arg0)->unk_0a & 0xF0);
        ((Obj *) arg0)->unk_94  = (s16) (((Obj *) arg0)->unk_94 + 0x64);
    }
    if ((((Obj *) arg0)->unk_0a & 0xF) == 0xF) {
        ((Obj *) arg0)->unk_16b = 2;
        ((Obj *) arg0)->unk_0a  = (u8) (((Obj *) arg0)->unk_0a & 0xF0);
    }
    ((Obj *) arg0)->unk_98 = 0;
    ((Obj *) arg0)->unk_a2 = 0;
    ((Obj *) arg0)->unk_a3 = 0;
    ((Obj *) arg0)->unk_a1 = (u8) (data_0211bff0[(((Obj *) arg0)->unk_0a & 0xF)]);
    func_0205597c(data_0211bff0[((Obj *) arg0)->unk_0a & 0xF]);
    if (((((Obj *) arg0)->unk_0a & 0xF) == 5) && (((Obj *) arg0)->unk_172 == 0x1C)) {
        func_0205597c(0xFU);
        ((Obj *) arg0)->unk_a2                           = 0x14;
        *M2C_FIELD(((Obj *) arg0)->unk_00, s32 **, 0x10) = 0x14000;
        ((Obj *) arg0)->unk_93                           = 2;
    }
    if (((Obj *) arg0)->unk_09 == 0x16) {
        func_0205597c(0x11U);
    }
    if (((Obj *) arg0)->unk_0a & 2) {
        ((Obj *) arg0)->unk_34 = 1;
    }
    if (((Obj *) arg0)->unk_0a == 6) {
        ((Obj *) arg0)->unk_08 = (u8) (((Obj *) arg0)->unk_08 | 0xA);
        ((Obj *) arg0)->unk_94 = -1;
        ((Obj *) arg0)->unk_90 = 3;
        ((Obj *) arg0)->unk_91 = 1;
        ((Obj *) arg0)->unk_92 = 4;
        ((Obj *) arg0)->unk_93 = 0;
        func_0205597c(8U);
    }
    if ((((Unk1 *) &data_0213ad48)->unk_04 == 0) && (((Unk3 *) &data_0213bdcc)->unk_48 & 0x20000) &&
        (((Unk2 *) &data_0213ad98)->unk_00 == 0x1806) && (((Obj *) arg0)->unk_0a == 0)) {
        ((Obj *) arg0)->unk_90 = 2;
        ((Obj *) arg0)->unk_91 = 1;
        ((Obj *) arg0)->unk_92 = 5;
        ((Obj *) arg0)->unk_93 = 1;
        ((Obj *) arg0)->unk_a0 = 0x46;
        ((Obj *) arg0)->unk_a2 = 0;
        ((Obj *) arg0)->unk_a3 = 0;
        ((Obj *) arg0)->unk_98 = 3;
        ((Obj *) arg0)->unk_96 = 1;
        ((Obj *) arg0)->unk_a6 = 0x14;
        ((Obj *) arg0)->unk_a1 = 8U;
        func_0205597c(7U);
        if (((Obj *) arg0)->unk_18e == 0) {
            ((Obj *) arg0)->unk_18e = 0x96U;
        }
        ((Obj *) arg0)->unk_34 = 1;
    }
    if (((Obj *) arg0)->unk_0a & 0x40) {
        ((Obj *) arg0)->unk_90 = 8;
    }
    func_0201893c(arg0, 0, 0x400);
    func_02094d6c(arg0);
}
