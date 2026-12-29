/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12];
    u16 unk_12;
} Unk4;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Unk3;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x3];
    s8 unk_07;
    u8 unk_08[0x2];
    u8 unk_0a;
    s8 unk_0b;
    s32 unk_0c;
    void *unk_10;
    u8 unk_14[0x4];
    s32 unk_18;
    u8 unk_1c[0x34];
    u16 unk_50;
    u8 unk_52[0x3e];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    s16 unk_94;
    s8 unk_96;
    u8 unk_97[0xa];
    s8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0xa];
    s16 unk_ae;
    u8 unk_b0[0xd2];
    s16 unk_182;
    u8 unk_184[0x2];
    s8 unk_186;
    s8 unk_187;
    u8 unk_188[0x8];
    s16 unk_190;
    u8 unk_192[0x2];
    s8 unk_194;
    u8 unk_195[0x3];
    s16 unk_198;
    s16 unk_19a;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    M2C_UNK *unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    M2C_UNK *unk_20;
} Obj;

void func_0205590c();
s32 func_02075738();
void func_02033844();
M2C_UNK func_020558c0();             /* extern */
void func_02091624(void *, f32, f32);        /* extern */
M2C_UNK func_020d9538(); /* extern */
M2C_UNK func_020d95b4(); /* extern */
typedef struct {
    u64 x, mul, add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}
extern M2C_UNK func_02034d98;
extern M2C_UNK func_02034dc0;

void func_02039554(void) {
    s32 temp_r1;

    ((Obj *) &data_0213aee4)->unk_20  = &func_02034d98;
    ((Unk1 *) &data_0213ae98)->unk_20 = &func_02034dc0;
    if (((Unk2 *) data_027e000c)->unk_00 == 0) {
        func_020558c0(data_027e000c, 0xD);
    }
    ((Unk2 *) data_027e000c)->unk_90 = 1;
    ((Unk2 *) data_027e000c)->unk_91 = 0;
    ((Unk2 *) data_027e000c)->unk_92 = 0;
    ((Unk2 *) data_027e000c)->unk_93 = 0;
    ((Unk2 *) data_027e000c)->unk_0b = 1;
    ((Unk2 *) data_027e000c)->unk_18 = 0;
    ((Unk2 *) data_027e000c)->unk_96 = 0;
    func_02091624(data_027e000c + 0x54, 0.375f, 2.5f);
    ((Unk2 *) data_027e000c)->unk_07 = 0xC;
    Random();
    if (!(((Unk2 *) data_027e000c)->unk_0a & 1)) {
        ((Unk2 *) data_027e000c)->unk_94 = 0x8C;
    } else {
        ((Unk2 *) data_027e000c)->unk_94 = 0x28;
    }
    ((Unk2 *) data_027e000c)->unk_a2 = 0;
    ((Unk2 *) data_027e000c)->unk_a3 = 0;
    ((Unk2 *) data_027e000c)->unk_a1 = 2;
    func_0205590c(data_027e000c, 0);
    func_02075738(1, 0x40);
    ((Unk2 *) data_027e000c)->unk_0c  = (s32) ((Unk3 *) &data_0211c810)->unk_00;
    ((Unk2 *) data_027e000c)->unk_182 = 0;
    ((Unk2 *) data_027e000c)->unk_186 = 0;
    ((Unk2 *) data_027e000c)->unk_187 = 0;
    ((Unk2 *) data_027e000c)->unk_190 = (s16) ((Random() & 0xFF) + 0x32);
    ((Unk2 *) data_027e000c)->unk_194 = 0;
    ((Unk2 *) data_027e000c)->unk_198 = 0;
    ((Unk2 *) data_027e000c)->unk_19a = 0;
    if (!(((Unk2 *) data_027e000c)->unk_0a & 1)) {
        ((Unk2 *) data_027e000c)->unk_96                        = 1;
        ((Unk2 *) data_027e000c)->unk_0c                        = (s32) ((Unk3 *) &data_0211c810)->unk_04;
        M2C_FIELD(((Unk2 *) data_027e000c)->unk_10, s16 *, 6)   = 0;
        M2C_FIELD(((Unk2 *) data_027e000c)->unk_10, s16 *, 8)   = 0;
        M2C_FIELD(((Unk2 *) data_027e000c)->unk_10, s16 *, 0xA) = 0;
        func_02033844();
    }
    if (((Unk2 *) data_027e000c)->unk_0a & 0x40) {
        ((Unk2 *) data_027e000c)->unk_90 = 8;
    }
    func_020d95b4(data_027e000c, 0x14, 0x12, 0x12);
    temp_r1 = ((Unk2 *) data_027e000c)->unk_0a;
    if (temp_r1 == 4) {
        ((Unk2 *) data_027e000c)->unk_90 = 4;
        func_020d9538(data_027e000c, -4, -5, 0);
        ((Unk4 *) &data_02137340)->unk_12 = (u16) ((Unk2 *) data_027e000c)->unk_50;
        ((Unk2 *) data_027e000c)->unk_ae  = 1;
        ((Unk2 *) data_027e000c)->unk_94  = -1;
        return;
    }
    if ((temp_r1 & 0xF) == 6) {
        ((Unk2 *) data_027e000c)->unk_90 = 8;
        ((Unk2 *) data_027e000c)->unk_91 = 1;
        ((Unk2 *) data_027e000c)->unk_92 = 0xB;
        ((Unk2 *) data_027e000c)->unk_93 = 0;
    }
    if ((((Unk2 *) data_027e000c)->unk_0a & 0xC0) == 0x40) {
        ((Unk2 *) data_027e000c)->unk_ae = 0xD0C;
        return;
    }
    ((Unk2 *) data_027e000c)->unk_ae = 0x1000;
}
