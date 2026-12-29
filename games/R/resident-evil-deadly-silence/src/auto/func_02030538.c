/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x44];
    s16 h44;
    u8 unk_46[0x4C];
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
    u8 unk_99[0x8];
    u8 bA1;
    u8 unk_a2[0x1];
    u8 bA3;
    u8 unk_a4[0x4];
    s16 hA8;
    u8 unk_aa[0x15];
    u8 bBF;
    u8 unk_c0[0xB6];
    s16 h176;
    s16 h178;
    u8 unk_17a[0xDFA];
    s32 wF74;
    u8 unk_f78[0x4];
    s32 wF7C;
} Ent;
extern Ent *data_027e000c;
typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}
typedef struct {
    u8 unk_00[0xF44];
    void *pF44;
    u8 unk_f48[0x2C];
    s32 wF74;
    s32 wF78;
    s32 wF7C;
    u8 unk_f80[0x54];
    u8 bFD4;
    u8 bFD5;
    u8 bFD6;
    u8 bFD7;
    u8 bFD8;
    u8 bFD9;
    u8 bFDA;
    u8 unk_fdb[0xB];
    u8 bFE6;
} Game;
extern Game data_02143cc0;
s32 func_0209109c(s32, s32, s32);
s32 func_02090b2c();
void func_0203035c(Ent *, s32, s32);
void func_020304c8(s32, s32);
void func_020914e4(s32 *, s32, s32);
void func_020555b4(Ent *);
void func_020b3864(Ent *);
void func_020b3a24(void *, s32);
extern u8 data_0213db04[];
extern u8 data_02144c34[];
extern s32 data_027e0024;
s32 func_01ffd2c4(void *, s32);

void func_02030538(void) {
    if (data_027e000c->b93 == 0) {
        data_027e000c->b93 = 1;
        data_027e000c->bA3 = 0;
        data_027e000c->b98 = 0x1F;
        data_027e000c->b96 = 0;
        data_027e000c->hA8 = (Random() & 0x3F) + 0x1E;
        if (func_01ffd2c4(data_02144c34, 0x400) != 0) {
            data_027e000c->bA1 = 0x10;
        }
        func_0203035c(data_027e000c, data_027e000c->bA1, 0);
    }
    data_027e0024 = func_01ffd2c4(data_02144c34, 0x64);
    if (data_027e000c->hA8-- == 0 || data_027e0024 == 0) {
        func_020b3a24(data_0213db04, data_027e000c->bBF);
        data_027e000c->b92  = 0;
        data_027e000c->b93  = 0;
        data_027e000c->h176 = data_02143cc0.wF74;
        data_027e000c->h178 = data_02143cc0.wF7C;
    } else {
        func_0209109c(1, 0x80, 0);
        data_027e000c->h44 += data_027e0024;
    }
}
