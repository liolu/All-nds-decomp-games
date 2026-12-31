/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u16 a;
    u16 b;
} Pair;

typedef struct {
    u16 lo : 8;
    u16 b8 : 1;
    u16 hi : 7;
} Bits;

typedef struct {
    u8 pad_00[0xb8];
    u16 b8;
    u16 ba;
    u16 bc;
    u16 be;
    u16 c0;
    u8 pad_c2[0x4a];
    u16 ids[8];
    s32 flags;
    s32 unk_120;
    s32 unk_124;
    u8 pad_128[0x34];
    s32 unk_15c;
    u16 unk_160;
    u16 unk_162;
    u16 unk_164;
    u16 unk_166;
    s16 unk_168;
    s16 unk_16a;
    u16 unk_16c;
    Pair p0;
    Pair p1;
    Pair p2;
    u16 p3;
    u16 p4;
    u16 p5;
    u16 p6;
    u16 p7;
    s32 unk_184;
    s32 unk_188;
    u8 pad_18c[0x14];
} Entry;

typedef struct Obj {
    u8 pad_00[0x10];
    s32 flags;
    u8 pad_14[0xc];
    void *main[8];
    void *unk_40_unused;
} ObjPad;

typedef struct {
    u8 pad_00[0x10];
    u32 flags;
    u8 pad_14[0xc];
    void *sprites[7];
    void *shadow;
    s32 ids[8];
    s32 unk_60[8];
    s32 owner;
    u8 pad_84[4];
    s32 id;
    u16 unk_8c;
    u16 unk_8e;
    s32 unk_90;
    u16 unk_94;
    u16 unk_96;
    s32 unk_98;
    s32 unk_9c;
    s32 unk_a0;
    s32 unk_a4;
    s32 x;
    s32 y;
    s32 z;
    u8 pad_b4[0x18];
    s32 unk_cc;
    u8 pad_d0[4];
    s32 unk_d4;
    s32 unk_d8;
    void *unk_dc;
    s32 unk_e0;
    s32 unk_e4;
    u16 unk_e8;
    u8 pad_ea[2];
    s32 unk_ec;
    s32 unk_f0;
    s32 unk_f4;
    s32 unk_f8;
    s32 unk_fc;
    s32 unk_100;
    s32 unk_104;
    s32 unk_108;
    s32 unk_10c;
    u16 unk_110;
    u16 unk_112;
    u16 unk_114;
    u16 unk_116;
    s16 unk_118;
    s16 unk_11a;
    u16 unk_11c;
    Pair p0;
    Pair p1;
    Pair p2;
    u16 p3;
    u16 p4;
    u16 p5;
    u16 p6;
    u16 p7;
    u8 pad_134[0x18];
    s32 unk_14c;
    s32 unk_150;
    s32 unk_154;
    s32 unk_158;
    s32 unk_15c;
    s32 unk_160;
    u16 unk_164;
    u16 unk_166;
} Self;

void func_0206cc70(void *, s32, s32, void *);
s32 func_0203dfb4(void *, s32, s32, s32, s32, s32, s32);
void *func_0203c76c(void *, s32);
void func_0203ebdc(void *, s32, s32);
void func_0203ebe8(void *, s32);
void func_0203ed50(void *, s32);
void func_0203ea9c(void *);
s32 func_0206c054(void *);
extern u8 data_021b1abc[];
extern u8 data_021bca48[];
extern u8 data_021c163c[];

static inline void Clear(s32 *p) {
    s32 i;
    for (i = 0; i < 8; i++) {
        p[i] = 0;
    }
}

static inline void SetKind(Self *self, u16 b, u16 c) {
    self->unk_8c = b;
    self->unk_8e = c;
}

void func_ov000_021c5c18(Self *self, s32 id, s32 owner, Vec3 pos, u16 a, u16 b, u16 c, u8 d) {
    Entry entry;
    s32 i;
    s32 bank;
    s32 res;
    u16 flags;

    self->owner = owner;
    self->x = pos.x;
    self->y = pos.y;
    self->z = pos.z;
    self->unk_cc = 0x1000;
    self->unk_d4 = 0x1F;
    self->flags = 0;
    self->unk_8c = b;
    self->unk_8e = c;
    self->unk_90 = 0;
    self->unk_94 = self->unk_96 = 0;
    self->unk_98 = self->unk_9c = -1;
    self->unk_a0 = self->unk_a4 = 0;
    Clear(self->unk_60);
    self->id = id;
    func_0206cc70(data_021b1abc, 0x6C2, self->id, &entry);
    for (i = 0; i < 8; i++) {
        self->sprites[i] = 0;
    }
    bank = 0;
    res = entry.bc;
    if (d != 0) {
        res = entry.c0;
        bank = 1;
    }
    self->sprites[0] = func_0203c76c(data_021bca48, func_0203dfb4(data_021bca48, bank, -1, entry.b8, entry.ba, res, entry.be));
    func_0203ebdc(self->sprites[0], self->x, self->y);
    func_0203ebe8(self->sprites[0], 0);
    func_0203ed50(self->sprites[0], 0x4A38);
    func_0203ea9c(self->sprites[0]);
    if (d != 0) {
        res = 0xFAC;
    }
    self->shadow = func_0203c76c(data_021bca48, func_0203dfb4(data_021bca48, bank, -1, 0xFAB, 0xFA9, res, 0xFAD));
    func_0203ebdc(self->shadow, -0x40, -0x40);
    func_0203ebe8(self->shadow, 0);
    func_0203ea9c(self->shadow);
    flags = entry.flags;
    self->unk_d8 = func_0206c054(data_021c163c);
    self->unk_dc = self;
    self->unk_e0 = 5;
    self->unk_e4 = 0;
    self->unk_e8 = 0;
    self->unk_ec = self->x;
    self->unk_f0 = self->y;
    self->unk_f4 = entry.unk_184;
    self->unk_f8 = entry.unk_188;
    self->unk_fc = 0;
    self->unk_100 = entry.unk_162;
    self->unk_104 = 0;
    self->unk_108 = ((Bits *) &flags)->b8 ? 1 : 3;
    self->unk_10c = entry.unk_15c;
    self->unk_110 = entry.unk_160;
    self->unk_112 = entry.unk_162;
    self->unk_114 = entry.unk_164;
    self->unk_116 = entry.unk_166;
    self->unk_118 = entry.unk_168;
    self->unk_11a = entry.unk_16a;
    self->unk_11c = entry.unk_16c;
    self->p0 = entry.p0;
    self->p1 = entry.p1;
    self->p2 = entry.p2;
    self->p3 = entry.p3;
    self->p4 = entry.p4;
    self->p5 = entry.p5;
    self->p6 = entry.p6;
    self->p7 = entry.p7;
    self->unk_14c = 0;
    self->unk_150 = 0;
    self->unk_154 = 1;
    self->unk_158 = 0x64;
    self->unk_160 = self->unk_f4 << 12;
    self->unk_15c = entry.unk_120;
    self->unk_166 = entry.unk_124;
    self->unk_164 = a;
    self->ids[0] = entry.ids[0] == 0xFFFF ? -1 : entry.ids[0];
    self->ids[1] = entry.ids[1] == 0xFFFF ? -1 : entry.ids[1];
    self->ids[2] = entry.ids[2] == 0xFFFF ? -1 : entry.ids[2];
    self->ids[3] = entry.ids[3] == 0xFFFF ? -1 : entry.ids[3];
    self->ids[4] = entry.ids[4] == 0xFFFF ? -1 : entry.ids[4];
    self->ids[5] = entry.ids[5] == 0xFFFF ? -1 : entry.ids[5];
    self->ids[6] = entry.ids[6] == 0xFFFF ? -1 : entry.ids[6];
    self->ids[7] = entry.ids[7] == 0xFFFF ? -1 : entry.ids[7];
}
