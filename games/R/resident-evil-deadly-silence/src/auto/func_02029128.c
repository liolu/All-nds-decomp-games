/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0xC];
    void *pC;
    u8 unk_10[0x8];
    s32 w18;
    u8 unk_1c[0x38];
    s32 w54;
    u8 unk_58[0x38];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    s16 h94;
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
    u8 unk_99[0x8];
    u8 bA1;
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x4];
    s16 hA8;
    u8 unk_aa[0x4];
    s16 hAE;
    u8 unk_b0[0xD2];
    s16 h182;
    s16 h184;
    u8 unk_186[0x2];
    s16 h188;
    s16 h18A;
    s16 h18C;
    s16 h18E;
    u8 unk_190[0x6];
    s16 h196;
} Ent;
typedef struct {
    u8 unk_00[4];
    u8 active;
} Demo;
typedef struct {
    u8 unk_00[0x26];
    u8 mode;
} Input;
typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} Rand;
typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec;
extern Rand data_027e0064;
extern Ent *data_027e000c;
extern Demo data_0213ad48;
extern Input data_0213af7c;
extern SVec data_027e0028;
extern s32 data_027e0024;
extern void *data_0211c498;
void func_020558c0(Ent *, s32);
void func_020267cc(Ent *);
void func_020559cc(Ent *, s32);
void func_02075738(s32, s32);
void func_02091624(s32 *, f32, f32);
void func_02091514(s32 *, s32, s32);
void func_02094d6c(Ent *);

static inline u32 Random(Rand *r) {
    r->x = r->mul * r->x + r->add;
    return (u32) (r->x >> 32);
}

void func_02029128(void) {
    data_027e000c->b90 = 1;
    data_027e000c->b91 = 0;
    data_027e000c->b92 = 0;
    data_027e000c->b93 = 0;
    data_027e000c->w18 = 0;
    data_027e000c->hA8 = 0;
    data_027e000c->b96 = 0;
    data_027e000c->bA2 = 0;
    data_027e000c->bA3 = 0;
    data_027e000c->b98 = 0;
    data_027e000c->bA1 = 0xFF;
    func_020558c0(data_027e000c, 9);
    func_020267cc(data_027e000c);
    func_020559cc(data_027e000c, 0);
    func_02075738(0, 0x400);
    data_027e0028.x = data_027e0028.y = data_027e0028.z = 0;
    data_027e0024                                       = 0x404040;
    func_02091624(&data_027e000c->w54, 2.2f, 1.6f);
    func_02091514(&data_027e000c->w54, 0xA41, 0xA41);
    Random(&data_027e0064);
    data_027e000c->h94  = 0xCC;
    data_027e000c->pC   = data_0211c498;
    data_027e000c->hAE  = 0xD48;
    data_027e000c->h182 = 0;
    data_027e000c->h184 = 0;
    data_027e000c->h188 = 0;
    data_027e000c->h18A = 0;
    data_027e000c->h18C = 0;
    data_027e000c->h18E = 0x2D;
    data_027e000c->h196 = 0;
    func_02094d6c(data_027e000c);
    if (data_0213ad48.active != 0) {
        data_0213af7c.mode = 0x46;
    }
}
