/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211c818[];
extern u8 data_0211c800[];

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x39];
    s16 unk_44;
    u8 unk_46[0x4d];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
    u8 unk_aa[0xd2];
    s8 unk_17c;
    s8 unk_17d;
} Obj;

s32 func_02075738();
void func_0205590c();
M2C_UNK func_01ffd214();          /* extern */
extern M2C_UNK data_02144c34;
typedef struct {
    s8 a;
    s8 b;
    u8 p[0x1C];
    s16 rot;
} Sub;
typedef struct {
    u8 p0[0x44];
    s16 rot;
    u8 p46[0x17C - 0x46];
    u8 work[0x20];
} Ent;
extern Ent *data_027e000c;
typedef struct {
    u64 x, mul, add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

void func_02037bf0(void) {

    s16 t;

    switch (((Obj *) data_027e000c)->unk_93) {
        case 0:
            ((Obj *) data_027e000c)->unk_93  = 1U;
            ((Obj *) data_027e000c)->unk_a2  = 0;
            ((Obj *) data_027e000c)->unk_a3  = 0;
            ((Obj *) data_027e000c)->unk_a8  = (s16) ((Random() & 0xF) + 0xF);
            ((Obj *) data_027e000c)->unk_98  = 0x1F;
            ((Obj *) data_027e000c)->unk_17c = (s8) (Random() & 0xF);
            ((Obj *) data_027e000c)->unk_17d = (s8) (Random() & 7);
            ((Sub *) data_027e000c->work)->a -= ((Sub *) data_027e000c->work)->a * (Random() & 2);
            ((Sub *) data_027e000c->work)->b -= ((Sub *) data_027e000c->work)->b * (Random() & 2);
            data_027e000c->rot = (data_027e000c->rot - ((Sub *) data_027e000c->work)->a / 2) & 0xFFF;
            ((Sub *) data_027e000c->work)->rot -= ((Sub *) data_027e000c->work)->b / 2;
        /* fallthrough */
        case 1:
            if (func_02075738(1, 0x80) != 0) {
                case 2:
                    ((Obj *) data_027e000c)->unk_93 = 3U;
                case 3:
                    ((Obj *) data_027e000c)->unk_93 = 0U;
            }
            break;
    }
    if (!(((Obj *) data_027e000c)->unk_0a & 0x40)) {
        ((Obj *) data_027e000c)->unk_44 = (s16) ((((Obj *) data_027e000c)->unk_44 + ((Obj *) data_027e000c)->unk_17c) & 0xFFF);
        func_01ffd214(&data_02144c34, 8);
    }
    t                               = ((Obj *) data_027e000c)->unk_a8;
    ((Obj *) data_027e000c)->unk_a8 = (s16) (t - 1);
    if (t == 0) {
        ((Obj *) data_027e000c)->unk_a2 = 0;
        ((Obj *) data_027e000c)->unk_98 = 0x1F;
        ((Obj *) data_027e000c)->unk_a1 = (u8) data_0211c818[Random() % 10];
        func_0205590c(data_027e000c, data_0211c800[Random() & 7]);
    }
}
