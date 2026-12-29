/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0008;
extern s32 data_027e0014;

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
} Unk3;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0xfd6];
    s8 unk_fd6;
    u8 unk_fd7[0x3];
    s8 unk_fda;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a[0x87];
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x7];
    s8 unk_a0;
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    u8 unk_a8[0xd4];
    s16 unk_17c;
} Obj;

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
typedef struct {
    s32 w[4];
} Copy16;

M2C_UNK func_020182f0(); /* extern */
M2C_UNK func_0203e2a4();            /* extern */
M2C_UNK func_020559cc();             /* extern */
s32 func_0209109c();       /* extern */
M2C_UNK func_0209fbf0();                     /* extern */
M2C_UNK func_020abd88();                     /* extern */
M2C_UNK func_020ad71c();                 /* extern */
s32 func_020ad804();                                /* extern */
M2C_UNK func_020ad960();                            /* extern */
s32 func_020d95c4();   /* extern */
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144bc0;
extern M2C_UNK data_02144c34;
typedef struct {
    u8 p[4];
    u8 flags;
    u8 q[0xA9];
    u8 fAE;
} Q;
extern Q data_02144cc0;
extern void *data_027e000c;
extern M2C_UNK data_027e003c;
extern M2C_UNK data_027e0054;
typedef struct {
    u64 x, mul, add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}
extern M2C_UNK data_027e0090;
extern M2C_UNK data_027e009c;

static inline s32 Rnd(s32 m) {
    return Random() & m;
}
void func_0203ef3c(void) {
    s32 a, b;
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_a0 = 0;
            func_020559cc(data_027e000c, 3);
            ((Obj *) data_027e000c)->unk_98 = 0;
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a6 = 0x32;
            func_0203e2a4(0, 0);
        /* fallthrough */
        case 1:
            *(Copy16 *) &data_027e0054 = *(Copy16 *) &data_027e0090;
            func_0209fbf0(2);
            data_027e0008 = func_020d95c4(&data_027e003c, 0x384, &data_02144c34);
            ((Obj *) data_027e000c)->unk_93 += func_0209109c(0, 0x1000, 7);
            if ((((Obj *) data_027e000c)->unk_a2 == 0xB) && (data_027e0014 == 0) && (data_027e0008 != 0) &&
                (func_020ad804() != 0) && (((Obj *) data_027e000c)->unk_17c & 1)) {
                func_0203e2a4(1, 0);
                a = Random() & 1;
                b = Random() & 1;
                if (a * b) {
                    {
                        u8 k                = data_02144cc0.flags;
                        data_02144cc0.fAE   = 0x96;
                        data_02144cc0.flags = k | 2;
                    }
                }
                func_020ad71c(((Obj *) data_027e000c)->unk_09, 6);
                ((Unk1 *) &data_02143cc0)->unk_fda = 1;
                ((Unk1 *) &data_02143cc0)->unk_fd6 = 0x64;
                func_020ad960();
                func_020abd88(0);
                ((Unk2 *) &data_027e0054)->unk_04 = -0x208;
                ((Unk2 *) &data_027e0054)->unk_00 = 0;
                ((Unk2 *) &data_027e0054)->unk_08 = 0;
                func_0209fbf0();
                func_020182f0(0, 1, ((Unk3 *) &data_02144bc0)->unk_88, &data_027e009c, &data_027e0054, 0);
            }
            if (((Obj *) data_027e000c)->unk_a2 == 0x18) {
                func_0203e2a4(2, 0);
                return;
            }
            return;
        case 2:
            ((Obj *) data_027e000c)->unk_91 = 1;
            ((Obj *) data_027e000c)->unk_92 = 2;
            ((Obj *) data_027e000c)->unk_93 = 0U;
            break;
    }
}
