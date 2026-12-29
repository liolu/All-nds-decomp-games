/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_0212cb48;

typedef struct {
    u8 unk_00[0x8];
    s8 unk_08;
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
    u8 unk_48[0x8];
    s16 unk_50;
    u8 unk_52[0x2e];
    s16 unk_80;
    s8 unk_82;
    s8 unk_83;
    s8 unk_84;
    u8 unk_85[0xb];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    s16 unk_94;
    s8 unk_96;
    u8 unk_97[0xa];
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4;
    s8 unk_a5;
    u8 unk_a6[0x2];
    s16 unk_a8;
    u8 unk_aa[0x4];
    s16 unk_ae;
    u8 unk_b0[0xd4];
    s16 unk_184;
    s16 unk_186;
} Obj;

s32 func_02075738();
M2C_UNK func_020559cc();                      /* extern */
M2C_UNK func_02091514();    /* extern */
extern void *data_027e000c;
extern s32 data_027e0024;
typedef struct {
    s16 x, y, z;
} SVec;
extern SVec data_027e0028;
typedef struct {
    u64 x, mul, add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

void func_0203e430(void) {
    s32 a, b, c, d;

    ((Obj *) data_027e000c)->unk_90 = 1;
    ((Obj *) data_027e000c)->unk_91 = 0;
    ((Obj *) data_027e000c)->unk_92 = 0;
    ((Obj *) data_027e000c)->unk_93 = 0;
    ((Obj *) data_027e000c)->unk_18 = 0;
    ((Obj *) data_027e000c)->unk_a5 = 0;
    ((Obj *) data_027e000c)->unk_a8 = 0;
    ((Obj *) data_027e000c)->unk_96 = 0;
    ((Obj *) data_027e000c)->unk_08 = 1;
    ((Obj *) data_027e000c)->unk_a1 = 0xFF;
    data_027e0024                   = 0x202020;
    data_027e0028.x = data_027e0028.y = data_027e0028.z = 0;
    ((Obj *) data_027e000c)->unk_80                     = 0;
    ((Obj *) data_027e000c)->unk_83                     = 0xA;
    ((Obj *) data_027e000c)->unk_82                     = 1;
    ((Obj *) data_027e000c)->unk_84                     = 0;
    func_02091514(data_027e000c + 0x54, 0, 0);
    Random();
    a                               = Random() & 7;
    b                               = Random() & 7;
    c                               = Random() & 7;
    ((Obj *) data_027e000c)->unk_94 = (a + (b + 5 + c)) * 2;
    ((Obj *) data_027e000c)->unk_a2 = 0;
    ((Obj *) data_027e000c)->unk_a3 = 0;
    func_020559cc(data_027e000c, 0);
    func_02075738(0, 0x40);
    ((Obj *) data_027e000c)->unk_0c  = (s32) data_0212cb48;
    ((Obj *) data_027e000c)->unk_ae  = 0x1000;
    ((Obj *) data_027e000c)->unk_50  = 0x7FFF;
    ((Obj *) data_027e000c)->unk_186 = 0;
    ((Obj *) data_027e000c)->unk_184 = 1;
    if (((Obj *) data_027e000c)->unk_0a != 0) {
        ((Obj *) data_027e000c)->unk_a8 = (s16) (0xF0 - ((Random() & 6) * 0xA));
        ((Obj *) data_027e000c)->unk_42 = 0;
        ((Obj *) data_027e000c)->unk_46 = 0x800;
        if (((Obj *) data_027e000c)->unk_34 == 0) {
            ((Obj *) data_027e000c)->unk_34 = 0xFFFFE048;
        }
    }
    if (((Obj *) data_027e000c)->unk_0a == 3) {
        ((Obj *) data_027e000c)->unk_46  = 0;
        ((Obj *) data_027e000c)->unk_34  = 0;
        ((Obj *) data_027e000c)->unk_184 = 0;
        ((Obj *) data_027e000c)->unk_96  = 1;
    }
}
