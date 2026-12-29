/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x93];
    u8 b93;
    u8 unk_94[0x12];
    s16 hA6;
    s16 hA8;
    u8 unk_aa[0xECA];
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
    u8 unk_00[0x14];
    s32 x;
    s32 y;
    s32 z;
} Mtx;
extern Mtx data_027e009c;
extern u8 data_027e0090[];
extern u8 data_0211c604[];
void func_01ffd504(s32);
void func_0209fbf0(s32);
void func_020182f0(s32, s32, s32, void *, void *, s32);

void func_0202e5b0(void) {
    data_027e000c->hA6 = 0xC8;
    func_01ffd504(0x52C);
    data_027e000c->b93 = 3;
    data_027e000c->hA8 = 4;
    func_0209fbf0(data_0211c604[9]);
    data_027e009c.x += (data_02143cc0.wF74 - data_027e009c.x) / 2;
    data_027e009c.z += (data_02143cc0.wF7C - data_027e009c.z) / 2;
    func_020182f0(0, 0, 0, &data_027e009c, data_027e0090, 0);
}
