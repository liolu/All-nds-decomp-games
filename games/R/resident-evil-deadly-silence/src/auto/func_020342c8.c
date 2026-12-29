/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211c8d4[];

typedef struct Ent {
    u8 unk_00[0x3C];
    s16 h3C;
    s16 h3E;
    u8 unk_40[0x4];
    s16 h44;
    u8 unk_46[0x4];
    s16 h4A;
    s16 h4C;
    u8 unk_4e[0x5A];
    s16 hA8;
    u8 unk_aa[0xD2];
    s32 w17C;
    s32 w180;
    s32 w184;
    s32 w188;
    u8 unk_18c[0xE];
    s16 h19A;
} Ent;
extern Ent *data_027e000c;
void func_020b8110(s32, s32);

void func_020342c8(void) {
    data_027e000c->w17C = data_0211c8d4[0x59 - data_027e000c->hA8] * 3 + 0x1000;
    data_027e000c->w180 = data_0211c8d4[0x59 - data_027e000c->hA8] * 3 + 0x1000;
    data_027e000c->w184 = data_0211c8d4[0x59 - data_027e000c->hA8] * 3 + 0x1000;
    data_027e000c->w188 = data_0211c8d4[0x59 - data_027e000c->hA8] + 0x1000;
    if (data_027e000c->hA8 == 0x41) {
        func_020b8110(0x84, 0);
    }
    if (data_027e000c->hA8-- == 0) {
        data_027e000c->hA8 = 0x59;
    }
    data_027e000c->h44 += data_027e000c->h4A;
    data_027e000c->h19A += data_027e000c->h3C;
    data_027e000c->h4A -= data_027e000c->h4C;
    data_027e000c->h3C -= data_027e000c->h3E;
    if ((u8) (data_027e000c->h4A + 8) > 0x10) {
        data_027e000c->h4C *= -1;
    }
    if ((u8) (data_027e000c->h3C + 7) > 0xE) {
        data_027e000c->h3E *= -1;
    }
}
