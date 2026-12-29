/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x34];
    s32 w34;
    u8 unk_38[0xC];
    s16 h44;
    u8 unk_46[0x4B];
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0xB];
    u8 bA2;
    u8 unk_a3[0x3];
    s16 hA6;
    u8 unk_a8[0xD4];
    s16 h17C;
    s16 h17E;
    s16 h180;
    u8 unk_182[0x4];
    s16 h186;
    u16 u188;
    u8 unk_18a[0x2];
    u16 u18C;
    u8 unk_18e[0x4];
    u8 b192;
    u8 unk_193[0xDE1];
    s32 wF74;
    u8 unk_f78[0x4];
    s32 wF7C;
    u8 unk_f80[0x5A];
    u8 bFDA;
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
extern u8 data_02144c34[];
void func_01ffd214(void *, s32);
s32 func_01ffd2c4(void *, s32);
void func_01ffd504(s32);
void func_020559cc(Ent *, s32);
typedef struct {
    u8 unk_00[0x10];
    s32 *frame;
} Model;
typedef struct {
    u8 unk_00[0xF44];
    Model *pF44;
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
extern u8 data_02144c04[];
void func_02032448(void);
void func_020b8110(s32, s32);
s32 func_020ad804(void);
s32 func_020d9818(void *);
s32 func_0201df30(s32, s32);

void func_02032968(void) {
    func_020559cc(data_027e000c, 2);
    func_02032448();
    if (data_027e000c->bA2 % 7 == 0 && data_027e000c->u188 < 0x3E8) {
        func_020b8110(0x42, 0);
    }
    func_01ffd504(0);
    data_027e000c->h186++;
    if (data_027e000c->h186 > 0x96) {
        data_027e000c->h186 = 0x23;
    }
    if ((u32) data_027e000c->w34 < (u32) (-0xDAC - (Random() & 1) * 0x1F4)) {
        data_027e000c->u18C = 0;
    }
    if ((u32) data_027e000c->w34 > (u32) (-0x5DC - (Random() & 1) * 0x1F4)) {
        data_027e000c->u18C = 1;
    }
    if (data_027e000c->u18C != 0) {
        data_027e000c->w34 -= data_027e000c->h186;
    } else {
        data_027e000c->w34 += data_027e000c->h186;
    }
    if (data_027e000c->h180 != 0 && data_027e000c->u188 < 0x3E8 && func_01ffd2c4(data_02144c34, 0x100) == 0 &&
        (u32) (-0x8FC - data_027e000c->w34) < 0x258) {
        data_027e000c->h17C = 0;
        data_027e000c->b91  = 0;
        data_027e000c->b92  = 2;
        data_027e000c->b93  = 0;
        data_027e000c->h186 = 0x23;
        data_027e000c->u18C = 1;
        data_027e000c->hA6  = data_027e000c->u188 / 0x64 + 0xC8;
        if (func_020ad804() != 0 && (data_027e000c->h17E & 1)) {
            data_027e000c->b91 = 1;
            data_027e000c->b92 = 3;
            data_027e000c->b93 = 0;
            if (func_020d9818(data_02144c04) == 0 && func_01ffd2c4(data_02144c34, 0xC0) == 0 && data_027e000c->b192 == 0) {
                data_027e000c->b92 = 5;
                data_027e000c->b93 = 0;
                data_027e000c->h44 = func_0201df30(data_02143cc0.wF74, data_02143cc0.wF7C);
                data_02143cc0.bFDA = 1;
                data_027e000c->b96 = 1;
            }
        }
    }
}
