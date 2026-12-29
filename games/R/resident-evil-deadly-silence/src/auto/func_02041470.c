/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x8a];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x9];
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

s32 func_02075738();
M2C_UNK func_02018204(); /* extern */
M2C_UNK func_02040000(); /* extern */
M2C_UNK func_020559cc();                /* extern */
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
typedef struct {
    u64 x, mul, add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}
extern M2C_UNK data_027e0090;

void func_02041470(s32 arg0) {
    u8 temp_r0;
    u8 temp_r0_3;

    func_02075738(0, 0x400);
    if (((Obj *) arg0)->unk_a2 == 0x17) {
        ((Obj *) arg0)->unk_93 += 1;
        ((Obj *) arg0)->unk_a8 = 0x1E;
        ((Obj *) arg0)->unk_08 &= ~2;
        func_020559cc(arg0, 0);
        ((Obj *) arg0)->unk_a2 = 0U;
        ((Obj *) arg0)->unk_a3 = 0;
        ((Obj *) arg0)->unk_98 = 3;
    }
    temp_r0 = ((Obj *) arg0)->unk_a2;
    if (((u32) temp_r0 > 2U) && ((u32) temp_r0 < 5U)) {
        data_027e0054.x = (Random() & 0x3FF) - 300;
        data_027e0054.y = -0x5DC;
        data_027e0054.z = (Random() & 0x3FF) - 750;
        func_02018204(0x17, 0xA, 0, arg0 + 0x1C, &data_027e0054, 0);
        data_027e0054.x = (Random() & 0x3FF) - 0x5AA;
        data_027e0054.y = -0x5DC;
        data_027e0054.z = (Random() & 0x3FF) - 750;
        func_02018204(0x17, 9, 0, arg0 + 0x1C, &data_027e0054, 0);
    }
    temp_r0_3 = ((Obj *) arg0)->unk_a2;
    if (((u32) temp_r0_3 > 4U) && !(temp_r0_3 & 3)) {
        *(Copy16 *) &data_027e0054        = *(Copy16 *) &data_027e0090;
        ((Unk1 *) &data_027e0054)->unk_04 = 0xC8;
        func_02040000(0x17, 8, 1, 0);
        ((Unk1 *) &data_027e0054)->unk_00 = (s32) (0x320 - (Random() & 0x3FF));
        func_02040000(0x17, 0xD, 0xD, 0);
    }
    if (!(((Obj *) arg0)->unk_a2 & 7)) {
        *(Copy16 *) &data_027e0054        = *(Copy16 *) &data_027e0090;
        ((Unk1 *) &data_027e0054)->unk_04 = -0x64;
        func_02040000(0x17, 0xD, 0xD, 0);
        ((Unk1 *) &data_027e0054)->unk_04 = 0;
        func_02040000(0x17, 8, 7, 0);
        func_02040000(0x17, 8, 1, 0);
        ((Unk1 *) &data_027e0054)->unk_04 = 0xFFFFFA24;
        ((Unk1 *) &data_027e0054)->unk_00 = 0;
        ((Unk1 *) &data_027e0054)->unk_08 = 0;
        func_02018204(0x17, 0xD, 0, &data_02144c20, &data_027e0054, 0);
    }
}
