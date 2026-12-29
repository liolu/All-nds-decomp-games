/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_0212c990;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b;
    s32 unk_0c;
    u8 unk_10[0x8];
    s32 unk_18;
    u8 unk_1c[0x18];
    s32 unk_34;
    u8 unk_38[0xa];
    s16 unk_42;
    u8 unk_44[0x2];
    s16 unk_46;
    u8 unk_48[0x3a];
    s8 unk_82;
    u8 unk_83[0xd];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    s16 unk_94;
    s8 unk_96;
    u8 unk_97[0x9];
    s8 unk_a0;
    u8 unk_a1;
    u8 unk_a2[0x3];
    s8 unk_a5;
    u8 unk_a6[0x2];
    s16 unk_a8;
    u8 unk_aa[0x4];
    s16 unk_ae;
    u8 unk_b0[0xb9];
    s8 unk_169;
    u8 unk_16a[0x8];
    u16 unk_172;
    u8 unk_174[0xe];
    s16 unk_182;
    s16 unk_184;
    u8 unk_186[0x2];
    s16 unk_188;
    s16 unk_18a;
    u8 unk_18c[0xa];
    s16 unk_196;
} Obj;

void func_020229b0();
s32 func_020936b4();
s32 func_02075738();
M2C_UNK func_02022b04();                      /* extern */
M2C_UNK func_020558c0();             /* extern */
M2C_UNK func_020559cc();             /* extern */
M2C_UNK func_02091514();    /* extern */
void func_02091624(void *, f32, f32);            /* extern */
M2C_UNK func_02094d6c();                      /* extern */
extern s32 data_0212c968;
extern M2C_UNK data_0213ad48;
extern u8 data_0213ad98;
extern void *data_027e000c;
extern u32 data_027e0024;
typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec;
extern SVec data_027e0028;
typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;
extern RandContext data_027e0064;

static inline u32 Rand(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

void func_02025b40(void) {
    u8 temp_r1_2;

    if (((Obj *) data_027e000c)->unk_0a == 5) {
        ((Obj *) data_027e000c)->unk_90 = 3;
        ((Obj *) data_027e000c)->unk_91 = 1;
        ((Obj *) data_027e000c)->unk_92 = 9;
        ((Obj *) data_027e000c)->unk_93 = 6;
        func_02091624(data_027e000c + 0x54, 2.2f, 1.6f);
        func_02091514(data_027e000c + 0x54, 0x4B0, 0x4B0);
        func_02022b04(data_027e000c);
        func_020229b0(0xA, data_027e000c);
        return;
    }
    ((Obj *) data_027e000c)->unk_90 = 1;
    ((Obj *) data_027e000c)->unk_91 = 0;
    ((Obj *) data_027e000c)->unk_92 = 0;
    ((Obj *) data_027e000c)->unk_93 = 0;
    ((Obj *) data_027e000c)->unk_18 = 0;
    ((Obj *) data_027e000c)->unk_a5 = 0;
    ((Obj *) data_027e000c)->unk_a8 = 0;
    ((Obj *) data_027e000c)->unk_a0 = 0;
    ((Obj *) data_027e000c)->unk_96 = 0;
    ((Obj *) data_027e000c)->unk_a1 = 0xFF;
    if (((Unk1 *) &data_0213ad48)->unk_04 == 0) {
        Rand();
        ((Obj *) data_027e000c)->unk_94 = (s16) * (u8 *) ((s8 *) &data_0212c990 + (Rand() & 0xF));
    } else {
        ((Obj *) data_027e000c)->unk_94 = (s16) * ((u8 *) ((s8 *) &data_0212c990 + (((Obj *) data_027e000c)->unk_172 & 0xF)));
        if (func_020936b4(data_027e000c) == 1) {
            ((Obj *) data_027e000c)->unk_94 = (s16) (((Obj *) data_027e000c)->unk_94 * 2);
        }
    }
    func_020558c0(data_027e000c, 7);
    func_02022b04(data_027e000c);
    func_020559cc(data_027e000c, 0);
    func_02091624(data_027e000c + 0x54, 2.2f, 1.6f);
    func_02091514(data_027e000c + 0x54, 0x4B0, 0x4B0);
    temp_r1_2 = ((Obj *) data_027e000c)->unk_0a;
    if (temp_r1_2 != 4) {
        if ((u32) temp_r1_2 < 2U) {
            ((Obj *) data_027e000c)->unk_42 = 0;
            ((Obj *) data_027e000c)->unk_46 = 0;
            ((Obj *) data_027e000c)->unk_34 = 0;
        }
        if ((u32) ((Obj *) data_027e000c)->unk_0a > 1U) {
            ((Obj *) data_027e000c)->unk_42 = 0x800;
            ((Obj *) data_027e000c)->unk_46 = 0;
            ((Obj *) data_027e000c)->unk_34 = 0xFFFFE818;
            ((Obj *) data_027e000c)->unk_82 = 0;
            if (data_0213ad98 == 3) {
                ((Obj *) data_027e000c)->unk_34 = 0xFFFFE3E0;
            }
            if ((u32) ((Obj *) data_027e000c)->unk_0a > 3U) {
                ((Obj *) data_027e000c)->unk_0a = 2U;
            }
        }
    } else {
        ((Obj *) data_027e000c)->unk_0a = 0U;
        ((Obj *) data_027e000c)->unk_42 = 0;
        ((Obj *) data_027e000c)->unk_46 = 0;
        ((Obj *) data_027e000c)->unk_34 = 0;
        ((Obj *) data_027e000c)->unk_90 = 3;
        ((Obj *) data_027e000c)->unk_94 = -1;
        ((Obj *) data_027e000c)->unk_96 = 0x11;
    }
    func_02075738(0, 0x400);
    data_027e0024   = 0x808080;
    data_027e0028.x = data_027e0028.y = data_027e0028.z = 0;
    ((Obj *) data_027e000c)->unk_0c                     = (s32) data_0212c968;
    ((Obj *) data_027e000c)->unk_08                     = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
    ((Obj *) data_027e000c)->unk_ae                     = (s16) ((((Obj *) data_027e000c)->unk_0a & 4) * 0xAAA);
    ((Obj *) data_027e000c)->unk_182                    = 0;
    ((Obj *) data_027e000c)->unk_184                    = 0;
    ((Obj *) data_027e000c)->unk_188                    = 0;
    ((Obj *) data_027e000c)->unk_18a                    = 0;
    ((Obj *) data_027e000c)->unk_169                    = 0;
    ((Obj *) data_027e000c)->unk_196                    = 0;
    func_02094d6c(data_027e000c);
}
