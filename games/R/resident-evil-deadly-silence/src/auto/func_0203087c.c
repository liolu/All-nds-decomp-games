/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x90];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0xB];
    u8 bA2;
    u8 unk_a3[0x5];
    s16 hA8;
    u8 unk_aa[0x17];
    u8 bC1;
    u8 unk_c2[0xB8];
    u8 b17A;
    u8 b17B;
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
extern u8 data_0211c604[];
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
typedef struct {
    u8 unk_00[0x14];
    Vec3 pos;
} Mtx;
extern Ent *data_0213733c;
extern u8 data_0211f9b4[];
extern u8 data_027e007c[];
s32 func_0209109c(s32, s32, s32);
void func_02091448(Ent *, s32, Mtx *, s32);
void func_02018204(s32, s32, s32, void *, Vec3 *, s32);
void func_020304c8(s32, s32);

void func_0203087c(void) {
    Mtx a;
    Mtx b;

    data_027e000c->b93 += func_0209109c(0, 0x200, 7);
    if (data_027e000c->bA2 >= data_027e000c->b17A && data_027e000c->bA2 <= data_027e000c->b17B) {
        data_0213733c->b96 = 1;
        data_0213733c->b90 = 1;
        data_0213733c->b91 = 0;
        data_0213733c->b92 = 2;
        data_0213733c->b93 = 0;
        data_027e000c->b93 = 2;
        data_027e000c->hA8 = 4;
        func_02091448(data_027e000c, data_0211c604[data_02137338->uE], &a, 1);
        func_02091448(data_0213733c, data_0211f9b4[data_0213733c->bC1], &b, 1);
        a.pos.x = (a.pos.x + b.pos.x) / 2;
        a.pos.y = (a.pos.y + b.pos.y) / 2;
        a.pos.z = (a.pos.z + b.pos.z) / 2;
        func_02018204(0, 0, 0, data_027e007c, &a.pos, 0);
        func_020304c8(5, 0);
    }
}
