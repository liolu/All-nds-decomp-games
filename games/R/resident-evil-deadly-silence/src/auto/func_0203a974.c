/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    s8 unk_0a;
    u8 unk_0b[0x29];
    s32 unk_34;
    u8 unk_38[0x58];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    s16 unk_94;
    u8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
} Obj;

void func_0203a014();
s32 func_02075738();
void func_020017cc();
M2C_UNK func_02039f2c();                            /* extern */
M2C_UNK func_020559cc();             /* extern */
s32 func_0209109c();       /* extern */
M2C_UNK func_020b8110();            /* extern */
extern M2C_UNK data_0213ad48;
extern u8 data_0213ad98;
extern void *data_027e000c;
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

void func_0203a974(void) {
    s16 temp_r1;
    u8 temp_r0;
    u8 temp_r0_2;

    temp_r0 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r0) {
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 0;
            ((Obj *) data_027e000c)->unk_a8 = 0;
            ((Obj *) data_027e000c)->unk_0a = 1;
            ((Obj *) data_027e000c)->unk_34 = 0;
        /* fallthrough */
        case 1:
            func_0209109c(0, 0x400, 2);
            ((Obj *) data_027e000c)->unk_93 = 2U;
            return;
        case 2:
            ((Obj *) data_027e000c)->unk_93 = 3U;
            ((Obj *) data_027e000c)->unk_98 = 0;
            ((Obj *) data_027e000c)->unk_a8 = 5;
            data_027e0054.x = data_027e0054.y = data_027e0054.z = 0;
            func_02039f2c(5, 0);
            if (((s32) ((Obj *) data_027e000c)->unk_94 < 0x1E) && !(((Obj *) data_027e000c)->unk_96 & 1)) {
                func_0203a014();
            }
        /* fallthrough */
        case 3:
            if ((s32) ((Obj *) data_027e000c)->unk_34 > 0) {
                ((Obj *) data_027e000c)->unk_34 = 0;
                if ((u32) ((Obj *) data_027e000c)->unk_96 > 1U) {
                    ((Obj *) data_027e000c)->unk_96 = 1U;
                }
            }
            if (func_0209109c(0, 0x1000, 2) != 0) {
                ((Obj *) data_027e000c)->unk_34 = 0;
                ((Obj *) data_027e000c)->unk_93 = 4U;
            }
            temp_r0_2 = ((Obj *) data_027e000c)->unk_a2;
            if ((temp_r0_2 == 0x15) || (temp_r0_2 == 0x2D)) {
                if (data_0213ad98 == 4) {
                    func_020b8110(0x51, 0);
                    return;
                }
                func_020b8110(0xCC, 0);
                return;
            }
            return;
        case 4:
            temp_r1                         = ((Obj *) data_027e000c)->unk_a8;
            ((Obj *) data_027e000c)->unk_a8 = (s16) (temp_r1 - 1);
            if (temp_r1 == 0) {
                ((Obj *) data_027e000c)->unk_93 = 5U;
            }
            return;
        case 5:
            ((Obj *) data_027e000c)->unk_93 = 6U;
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 3;
            ((Obj *) data_027e000c)->unk_a8 = 0;
            func_020559cc(data_027e000c, 0x14);
        /* fallthrough */
        case 6:
            ((Obj *) data_027e000c)->unk_93 += func_02075738(0, 0x400);
            if (((Obj *) data_027e000c)->unk_a2 == 0x19) {
                ((Obj *) data_027e000c)->unk_96 = 0U;
                ((Obj *) data_027e000c)->unk_a1 = 0xFF;
                ((Obj *) data_027e000c)->unk_08 &= 0x1F;
                ((Obj *) data_027e000c)->unk_08 |= 0x40;
                func_020017cc(0xFA0);
                return;
            }
            break;
        case 7:
            ((Obj *) data_027e000c)->unk_96 = 0U;
            ((Obj *) data_027e000c)->unk_0a = 1;
            ((Obj *) data_027e000c)->unk_90 = 1;
            ((Obj *) data_027e000c)->unk_91 = 0;
            ((Obj *) data_027e000c)->unk_92 = 0;
            ((Obj *) data_027e000c)->unk_93 = 0U;
            if (Random() & 2) {
                ((Obj *) data_027e000c)->unk_91 = 1;
                ((Obj *) data_027e000c)->unk_92 = 7;
                ((Obj *) data_027e000c)->unk_93 = 0U;
            }
            if ((((Unk1 *) &data_0213ad48)->unk_04 != 0) && ((s32) ((Obj *) data_027e000c)->unk_94 < 0)) {
                ((Obj *) data_027e000c)->unk_90 = 3;
                ((Obj *) data_027e000c)->unk_91 = 0;
                ((Obj *) data_027e000c)->unk_92 = 0;
                ((Obj *) data_027e000c)->unk_93 = 0U;
                ((Obj *) data_027e000c)->unk_96 = 8U;
            }
            break;
    }
}
