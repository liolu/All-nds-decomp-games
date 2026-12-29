/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x30];
    s32 w30;
    u8 unk_34[0x4];
    s32 w38;
    u8 unk_3c[0x8];
    s16 h44;
    u8 unk_46[0x4B];
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0xEE0];
    s32 wF74;
    u8 unk_f78[0x4];
    s32 wF7C;
} Ent;
extern Ent *data_027e000c;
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
    s16 x;
    s16 y;
    s16 z;
} SVec;
typedef struct {
    s32 m[8];
} Mtx;
extern SVec data_027e0028;
extern Mtx data_027e00bc;
extern Mtx data_027e007c;
extern s32 data_027e0018;
void func_01ff84ac(u16, Mtx *);
void func_01ff834c(Mtx *, SVec *, SVec *);
void func_01ffd504(s32);

void func_0202f19c(s32 n) {
    data_027e0028.x = data_02143cc0.wF74 - data_027e000c->w30;
    data_027e0028.y = 0;
    data_027e0028.z = data_02143cc0.wF7C - data_027e000c->w38;
    data_027e00bc   = data_027e007c;
    data_027e0018   = -0x96;
    data_027e0018 += n * 0x12C;
    func_01ff84ac(data_027e0018, &data_027e00bc);
    func_01ff834c(&data_027e00bc, &data_027e0028, &data_027e0028);
    data_02137338->uE = (data_027e0018 + 0x96) / 0x64 + 6;
    data_02137338->hA = data_027e000c->w30 + data_027e0028.x;
    data_02137338->hC = data_027e000c->w38 + data_027e0028.z;
    func_01ffd504(0);
    data_027e000c->h44 += 0x20 - (data_02137338->uE - 6) * 0x14;
    data_027e000c->b91 = 1;
    data_027e000c->b92 = 5;
    data_027e000c->b93 = 0;
}
