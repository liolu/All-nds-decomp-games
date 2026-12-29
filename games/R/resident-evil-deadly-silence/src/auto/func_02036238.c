/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x6];
    s16 h6;
    u8 unk_08[0x3C];
    s16 h44;
    s16 h46;
    u8 unk_48[0x48];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x4];
    u8 b98;
    u8 unk_99[0x9];
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x4];
    s16 hA8;
    u8 unk_aa[0xD2];
    s16 h17C;
    u8 unk_17e[0x4];
    s16 h182;
    u8 unk_184[0xE50];
    u8 bFD4;
    u8 bFD5;
    u8 bFD6;
    u8 bFD7;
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
void func_0205590c(Ent *, s32);
s32 func_020755b4(s32, s32);
typedef struct {
    u8 unk_00[6];
    s16 h6;
    u8 unk_08[0x16];
    s16 h1E;
} Ext;
typedef struct {
    u8 unk_00[0x10];
    s32 *frame;
} Model;
typedef struct {
    u8 unk_00[0xF44];
    Model *pF44;
    u8 unk_f48[4];
    u8 bF4C;
    u8 bF4D;
    u8 bF4E;
    u8 bF4F;
    u8 unk_f50[0x24];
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
    u8 bFDB;
    u8 bFDC;
    u8 unk_fdd[8];
    u8 bFE5;
    u8 bFE6;
    u8 bFE7;
} Game;
extern Game data_02143cc0;
void func_020adad0(s32);
s32 func_020adcf8(s32, s32);
void func_020abd88(s32);
extern u8 data_027e00b0[];
extern s32 data_027e0018;
void func_0209fbf0(s32);
void func_020b8210(s32, s32, void *, s32);
void func_02033540(void);

void func_02036238(void) {
    switch (data_027e000c->b93) {
        case 0:
            data_027e000c->b93 = 1;
            data_027e000c->hA8 = 0x1E;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 0x3F;
            func_0205590c(data_027e000c, 8);
            func_0209fbf0(0xF);
            func_020b8210(5, 0x8A, data_027e00b0, 0);
        case 1:
            data_027e000c->h46 -= 4;
            if (data_027e000c->hA8-- == 0) {
                data_027e000c->b93  = 2;
                data_027e000c->hA8  = 0x5A;
                data_027e000c->h182 = 0x18;
            }
            func_02033540();
            break;
        case 2:
            data_027e0018 = Random() & 3;
            data_027e000c->h44 += data_027e000c->h182 / (data_027e0018 + 1);
            data_027e000c->h46 -= 1;
            ((Ext *) &data_027e000c->h17C)->h6 *= -1;
            if (data_027e000c->hA8 == 0x10) {
                func_0209fbf0(0xF);
                func_020b8210(5, 0x8F, data_027e00b0, 0);
            }
            if (data_027e000c->hA8-- == 0) {
                data_027e000c->b93 = 3;
                data_027e000c->hA8 = 0x10;
                data_02143cc0.bFD4 = 7;
                data_02143cc0.bFD5 = 8;
                data_02143cc0.bFD6 = 0;
                data_02143cc0.bFD7 = 0;
            }
            func_02033540();
            break;
        case 3:
            if (data_027e000c->hA8-- == 0) {
                data_027e000c->b93 = 4;
            }
            break;
        case 4:
            data_027e000c->b90 = 1;
            data_027e000c->b91 = 0;
            data_027e000c->b92 = 0;
            data_027e000c->b93 = 0;
            break;
    }
}
