/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x98];
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
} Unk2;

typedef struct {
    u8 unk_00[0xfd7];
    s8 unk_fd7;
} Unk1;

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x9];
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0xd8];
    s16 unk_17c;
} Obj;

M2C_UNK func_02018204(); /* extern */
M2C_UNK func_020559cc();                /* extern */
s32 func_0209109c();       /* extern */
M2C_UNK func_020b8110();            /* extern */
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144c04;
extern M2C_UNK data_02144c20;
typedef struct {
    s32 x, y, z, w;
} Vec4;
static inline void VecSet(Vec4 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
extern Vec4 data_027e0054;

void func_0204100c(s32 arg0) {
    s8 *base_0;
    if (func_0209109c(0, 0x1000, 4) != 0) {
        ((Obj *) arg0)->unk_93 += 1;
        ((Unk1 *) &data_02143cc0)->unk_fd7 = 2;
        func_020b8110(0x70, 0);
        func_020559cc(arg0, 9);
        ((Obj *) arg0)->unk_a2    = 0U;
        ((Obj *) arg0)->unk_a3    = 0;
        ((Obj *) arg0)->unk_98    = 0;
        base_0                    = (s8 *) &data_02144c04;
        ((Unk2 *) base_0)->unk_a1 = 1;
        ((Unk2 *) base_0)->unk_a2 = 0;
        ((Unk2 *) base_0)->unk_a3 = 0;
        ((Unk2 *) base_0)->unk_98 = 3;
        ((Obj *) arg0)->unk_17c   = 0x5A;
    }
    if (!(((Obj *) arg0)->unk_a2 & 3)) {
        VecSet(&data_027e0054, 0, 0xFFFFFA24, 0);
        func_02018204(0x17, 0xD, 0, &data_02144c20, &data_027e0054, 0);
    }
}
