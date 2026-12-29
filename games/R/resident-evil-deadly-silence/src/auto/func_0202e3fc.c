/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    s32 w0;
    u8 unk_04[0x6];
    u8 bA;
    u8 unk_0b[0x85];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    s16 h94;
} Ent;
extern Ent *data_027e000c;
typedef struct {
    Ent *w0;
    u8 unk_04[2];
    s16 h6;
    s16 h8;
    s16 hA;
    s16 hC;
    u16 uE;
    s16 h10;
    u8 b12;
    u8 b13;
    u8 b14;
    s8 c15;
    u8 b16;
    u8 b17;
    u8 b18;
    u8 b19;
    u8 b1A;
    u8 b1B;
    u8 b1C;
    u8 b1D;
    u8 b1E;
    u8 b1F;
} Boss;
extern Boss *data_02137338;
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
extern s32 data_027e0024;

void func_0202e3fc(void) {
    data_027e000c->b90 = 1;
    data_027e000c->b91 = 0;
    data_027e0024      = (Random() & 3) == 0;
    if ((data_027e000c->bA & 0xF) < 1 && !(data_02137338->w0->h94 & 0x80)) {
        data_027e0024 = Random() & 1;
    }
    if ((data_027e000c->bA & 0xF) == 7) {
        data_027e0024 = 0;
    }
    data_027e000c->b91 = data_027e0024;
    data_027e000c->b92 = data_027e0024 * 5 + 1;
    data_027e000c->b93 = 0;
}
