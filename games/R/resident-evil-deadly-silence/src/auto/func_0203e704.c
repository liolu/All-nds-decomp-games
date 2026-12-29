/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
    u8 unk_0b[0x29];
    s32 unk_34;
    u8 unk_38[0x5b];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x7];
    s8 unk_a0;
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
    u8 unk_aa[0x4];
    u16 unk_ae;
} Obj;

s32 func_02075738();
void func_0203e430();
M2C_UNK func_0203e314();            /* extern */
M2C_UNK func_020559cc();             /* extern */
extern M2C_UNK data_0213ad98;
extern void *data_027e000c;
extern s32 data_027e0024;
typedef struct {
    s32 x, y, z, w;
} Vec4;
extern Vec4 data_027e0054;
typedef struct {
    u64 x, mul, add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

void func_0203e704(void) {
    s16 temp_r2_2;
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {
        case 0:
            func_020559cc(data_027e000c, 4);
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_a0 = 0;
            ((Obj *) data_027e000c)->unk_98 = 0;
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a8 = (s16) ((Random() & 0x1F) + 0x10);
            data_027e0054.x = data_027e0054.y = data_027e0054.z = 0;
            func_0203e314(1, 7);
            func_0203e314(6, 7);
        /* fallthrough */
        case 1:
            ((Obj *) data_027e000c)->unk_ae -= 0xF5;
            if ((u32) ((Obj *) data_027e000c)->unk_ae >= 0x1000U) {
                ((Obj *) data_027e000c)->unk_ae = 1U;
            }
            ((Obj *) data_027e000c)->unk_93 += func_02075738(0, 0x400);
            return;
        case 2:
            data_027e0024                   = 0xB;
            ((Obj *) data_027e000c)->unk_93 = 3U;
            ((Obj *) data_027e000c)->unk_a8 = (s16) ((Random() & 0x1F) + 0xD2);
            return;
        case 3:
            ((Obj *) data_027e000c)->unk_34 = 0xFFFFB1E0;
            ((Obj *) data_027e000c)->unk_93 = 4U;
        /* fallthrough */
        case 4:
            temp_r2_2                       = ((Obj *) data_027e000c)->unk_a8;
            ((Obj *) data_027e000c)->unk_a8 = (s16) (temp_r2_2 - 1);
            if (temp_r2_2 == 0) {
                data_027e0024                   = 0xB;
                ((Obj *) data_027e000c)->unk_0a = 2;
                if (((Unk1 *) &data_0213ad98)->unk_01 == 1) {
                    ((Obj *) data_027e000c)->unk_0a = 1;
                }
                func_0203e430();
            }
            return;
    }
}
