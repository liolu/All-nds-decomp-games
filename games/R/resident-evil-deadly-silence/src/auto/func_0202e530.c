/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x48];
    s16 h48;
    u8 unk_4a[0x2];
    s16 h4C;
    u8 unk_4e[0x45];
    u8 b93;
    u8 unk_94[0x14];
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
s32 func_0209109c(s32, s32, s32);

void func_0202e530(void) {
    data_027e000c->b93 += func_0209109c(0, 0x200, 5);
    if (data_027e000c->hA8 != 0) {
        data_027e000c->hA8--;
        data_02143cc0.wF74 += data_027e000c->h48;
        data_02143cc0.wF7C += data_027e000c->h4C;
    }
}
