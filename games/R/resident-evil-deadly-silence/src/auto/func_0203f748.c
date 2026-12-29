/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
    u8 unk_f80[0x56];
    u8 unk_fd6;
    u8 unk_fd7;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x55];
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0x14];
    s16 unk_a8;
    u8 unk_aa[0xd6];
    u16 unk_180;
} Obj;

typedef struct {
    u64 x, mul, add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

void func_0203f748(void) {
    s32 temp_r1;
    s32 temp_ip;
    s32 temp_r5;

    ((Obj *) data_027e000c)->unk_92 = 5;
    ((Obj *) data_027e000c)->unk_93 = 0;
    if (((((Unk1 *) &data_02143cc0)->unk_fd6 == 0x14) && (((Unk1 *) &data_02143cc0)->unk_fd7 == 0) &&
         ((u32) ((Obj *) data_027e000c)->unk_180 < 0x1388U)) ||
        (temp_r1 = ((Obj *) data_027e000c)->unk_a8, ((Obj *) data_027e000c)->unk_a8 = (s16) (temp_r1 - 1), (temp_r1 == 0))) {
        temp_r5                         = ((Random() & 1) * 0x64) + ((Unk1 *) &data_02143cc0)->unk_f74;
        ((Obj *) data_027e000c)->unk_30 = temp_r5;
        temp_ip                         = ((Random() & 1) * 0x64) + ((Unk1 *) &data_02143cc0)->unk_f7c;
        ((Obj *) data_027e000c)->unk_38 = temp_ip;
        ((Obj *) data_027e000c)->unk_91 = 1;
        ((Obj *) data_027e000c)->unk_92 = 1;
        ((Obj *) data_027e000c)->unk_93 = 0;
    }
}
