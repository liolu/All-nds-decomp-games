/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    u8 unk_3c[0x60];
    void *unk_9c;
    u8 unk_a0[0xe7];
    s8 unk_187;
} Unk2;

typedef struct {
    u8 unk_00[0xb];
    s8 unk_0b;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x85];
    s8 unk_90;
    s8 unk_91;
    u8 unk_92;
    s8 unk_93;
    u8 unk_94[0x8];
    void *unk_9c;
    u8 unk_a0[0xe7];
    s8 unk_187;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

M2C_UNK func_02018204(); /* extern */
M2C_UNK func_0209fbf0();                     /* extern */
M2C_UNK func_020b8138(); /* extern */
extern void (*data_0211c988[])(void);
typedef struct Ent {
    u8 p[0x34];
    s32 y;
    u8 q[0x64];
    struct Ent *other;
} Ent;
extern Ent *data_027e000c;
extern u32 data_027e0024;
typedef struct {
    s32 x, y, z, w;
} Vec4;
extern Vec4 data_027e0054;
static inline void SetXZ(Vec4 *v, s32 x, s32 z) {
    v->x = x;
    v->z = z;
}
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

void func_02039a00(void) {
    s8 temp_r2;
    s32 x, z;
    void *temp_r1;
    Ent *temp_r4_2;

    ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
    data_0211c988[((Obj *) data_027e000c)->unk_92]();
    temp_r2 = ((Obj *) data_027e000c)->unk_187;
    if (temp_r2 != 0) {
        temp_r1                    = (u8 *) data_027e000c + 0x17C;
        ((Unk1 *) temp_r1)->unk_0b = (s8) (((Unk1 *) temp_r1)->unk_0b - 1);
        if (temp_r2 == 1) {
            *(Copy16 *) &data_027e0054 = *(Copy16 *) &data_027e0090;
            data_027e0024              = Random() % 5;
            data_027e0054.y            = (Random() & 0xFFF) + 0x200;
            if (data_027e000c->other->y > -0x7D0) {
                data_027e0054.y = 0;
            }
            data_027e0054.x = 0x200 - (Random() & 0x3FF);
            data_027e0054.z = 0x200 - (Random() & 0x3FF);
            temp_r4_2       = data_027e000c;
            data_027e000c   = ((Unk2 *) temp_r4_2)->unk_9c;
            func_0209fbf0(0);
            func_02018204(0xE, 3, 0, &data_027e009c, &data_027e0054, 0x28);
            func_02018204(9, 0, 0, &data_027e009c, &data_027e0054, 0x28);
            data_027e000c                 = temp_r4_2;
            ((Unk2 *) temp_r4_2)->unk_187 = 0xD;
            data_027e0054.x               = (s32) ((Unk2 *) temp_r4_2)->unk_30;
            data_027e0054.y               = (s32) ((Unk2 *) temp_r4_2)->unk_34;
            data_027e0054.z               = (s32) ((Unk2 *) temp_r4_2)->unk_38;
            func_020b8138(0x12, &data_027e0054, 0);
            if (data_027e000c->other->y > -0x12C) {
                ((Obj *) data_027e000c)->unk_187 = 0;
            }
        }
    }
    ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 2);
    if (!(((Obj *) data_027e000c)->unk_0a & 0x40)) {
        ((Obj *) data_027e000c)->unk_90 = 1;
        ((Obj *) data_027e000c)->unk_91 = 0;
        ((Obj *) data_027e000c)->unk_92 = 0U;
        ((Obj *) data_027e000c)->unk_93 = 0;
        ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & ~2);
        if (!(((Obj *) data_027e000c)->unk_0a & 1)) {
            M2C_FIELD(((Obj *) data_027e000c)->unk_9c, s8 *, 0x90) = 1;
            M2C_FIELD(((Obj *) data_027e000c)->unk_9c, s8 *, 0x91) = 0;
            M2C_FIELD(((Obj *) data_027e000c)->unk_9c, s8 *, 0x92) = 0;
            M2C_FIELD(((Obj *) data_027e000c)->unk_9c, s8 *, 0x93) = 0;
        }
    }
}
