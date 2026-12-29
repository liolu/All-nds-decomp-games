/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x4];
    void *unk_14;
} Unk2;

typedef struct {
    void *unk_00;
    u8 unk_04[0x8f];
    u8 unk_93;
    u8 unk_94[0xe];
    u8 unk_a2;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

s32 func_02075738();
M2C_UNK func_01ff9efc(); /* extern */
M2C_UNK func_01ffd504();                     /* extern */
M2C_UNK func_02018204(); /* extern */
M2C_UNK func_02040000(); /* extern */
M2C_UNK func_0209fd64();         /* extern */
extern s32 data_021402e8;
extern M2C_UNK data_027e003c;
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

void func_02041c3c(s32 arg0) {
    void *temp_r4;
    u8 temp_r0_2;

    func_02075738(0, 0x400);
    *(Copy16 *) &data_027e0054       = *(Copy16 *) &data_027e0090;
    ((Obj *) &data_027e0054)->unk_00 = 0xC8;
    if (((Unk1 *) arg0)->unk_a2 == 0xF) {
        temp_r4 = ((Unk1 *) arg0)->unk_00;
        func_01ff9efc(((Unk2 *) temp_r4)->unk_0c, 2, (M2C_FIELD(((Unk2 *) temp_r4)->unk_14, u8 *, 1) * 0x58) + data_021402e8,
                      &data_027e003c);
        func_0209fd64(arg0 + 0x30, &data_027e003c, arg0 + 0x42);
        ((Unk1 *) arg0)->unk_93 += 1;
    }
    if ((u32) ((Unk1 *) arg0)->unk_a2 < 3U) {
        data_027e0054.x = (Random() & 0x3FF) - 300;
        data_027e0054.y = -0x5DC;
        data_027e0054.z = (Random() & 0x3FF) - 750;
        func_02018204(0x17, 0xA, 0, arg0 + 0x1C, &data_027e0054, 0);
        data_027e0054.x = (Random() & 0x3FF) - 0x5AA;
        data_027e0054.y = -0x5DC;
        data_027e0054.z = (Random() & 0x3FF) - 750;
        func_02018204(0x17, 8, 0, arg0 + 0x1C, &data_027e0054, 0);
    }
    temp_r0_2 = ((Unk1 *) arg0)->unk_a2;
    if (((u32) temp_r0_2 > 3U) && ((u32) temp_r0_2 < 5U)) {
        *(Copy16 *) &data_027e0054       = *(Copy16 *) &data_027e0090;
        ((Obj *) &data_027e0054)->unk_04 = 0x1F4;
        func_02040000(0x17, 8, 0xD, 0);
        func_02040000(0x17, 0xD, 0xB, 0);
    }
    func_01ffd504(0);
}
