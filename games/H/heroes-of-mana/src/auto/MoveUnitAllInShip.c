/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    u8 p8[0x2a - 8];
    u16 h2a;
    u8 p2c[0x30 - 0x2c];
    u16 h30;
    u8 p32[0x36 - 0x32];
    u16 h36;
    u8 p38[0x3f - 0x38];
    u8 b3f;
    u8 p40[0x44 - 0x40];
    u16 h44;
    u16 h46;
    u8 p48[0x4e - 0x48];
    s16 s4e;
    u8 p50[0x74 - 0x50];
    s32 w74;
} Obj;

typedef struct {
    s32 ec;
    s32 f0;
    Obj *obj;
    u32 lo : 4;
    u32 state : 4;
    u32 cnt : 16;
    u32 top : 8;
} Ent;

typedef struct {
    u8 p0[0xec];
    Ent e[4][8];
} S;

typedef struct {
    u8 p0[0xaf4];
    u32 af4;
} W4c;

typedef struct {
    s32 x;
    s32 y;
} Pos;

extern S *data_ov109_020ea340;
extern W4c *data_ov000_0205154c;
extern s32 data_ov109_020ea1d4[];

void ReleaseUpUnit256Data(s32, s32);
s32 GetAnimeParasAob2Data(s32, s32, s32);
void SetUpEffectForCreate(s32, s32, s32);

void MoveUnitAllInShip(void) {
    s32 i;
    s32 j;
    s32 d;
    s32 k;
    u32 c;
    u32 t;
    Obj *obj;

    for (i = 0; i < 8; i++) {
        for (j = 0; j < 4; j++) {
            if (data_ov109_020ea340->e[j][i].ec == 0 || data_ov109_020ea340->e[j][i].obj == 0) {
                continue;
            }
            obj = data_ov109_020ea340->e[j][i].obj;
            switch (data_ov109_020ea340->e[j][i].state) {
                case 2:
                    if (data_ov000_0205154c->af4 > data_ov109_020ea340->e[j][i].cnt) {
                        ReleaseUpUnit256Data(i, j);
                        data_ov109_020ea340->e[j][i].cnt = 0;
                        break;
                    }
                    obj->h44 = (data_ov109_020ea340->e[j][i].cnt << 8) / 30;
                    obj->h46 = ((30 - data_ov109_020ea340->e[j][i].cnt) << 8) / 30 + 0x100;
                    obj->s4e -= data_ov000_0205154c->af4;
                    obj->y -= data_ov000_0205154c->af4;
                    data_ov109_020ea340->e[j][i].cnt = data_ov109_020ea340->e[j][i].cnt - data_ov000_0205154c->af4;
                    obj->h30                         = GetAnimeParasAob2Data(obj->w74, obj->h2a, 0) & 0xff;
                    obj->h36                         = 0xffff;
                    obj->h2a                         = (obj->h2a + 1) & 7;
                    break;
                case 1:
                    t = data_ov000_0205154c->af4;
                    c = data_ov109_020ea340->e[j][i].cnt;
                    if (c < t) {
                        data_ov109_020ea340->e[j][i].cnt   = 0x1e;
                        data_ov109_020ea340->e[j][i].state = 2;
                        obj->h44                           = 0x100;
                        obj->h46                           = 0x100;
                        obj->b3f |= 0x16;
                        SetUpEffectForCreate(8, 0, 1);
                        break;
                    }
                    data_ov109_020ea340->e[j][i].cnt = c - t;
                    d                                = 1;
                    if (data_ov109_020ea340->e[j][i].cnt > 15) {
                        d = 4;
                    } else if (data_ov109_020ea340->e[j][i].cnt > 7) {
                        d = 3;
                    } else if (data_ov109_020ea340->e[j][i].cnt > 3) {
                        d = 2;
                    }
                    if (data_ov109_020ea340->e[j][i].cnt % d == 0) {
                        obj->h30 = GetAnimeParasAob2Data(obj->w74, obj->h2a, 0) & 0xff;
                        obj->h36 = 0xffff;
                        obj->h2a = (obj->h2a + 1) & 7;
                    }
                    break;
                case 0:
                default:
                    k      = i * 2;
                    d      = data_ov109_020ea340->e[j][i].cnt;
                    obj->x = (d * (data_ov109_020ea1d4[k] - 0x80)) / 300 + 0x80;
                    d      = data_ov109_020ea340->e[j][i].cnt;
                    obj->y = (d * (data_ov109_020ea1d4[k + 1] - 0x78)) / 300 + 0x88;
                    if (data_ov109_020ea340->e[j][i].cnt < data_ov000_0205154c->af4) {
                        data_ov109_020ea340->e[j][i].cnt = 0;
                    } else {
                        data_ov109_020ea340->e[j][i].cnt -= data_ov000_0205154c->af4;
                    }
                    if (data_ov109_020ea340->e[j][i].cnt == 0) {
                        data_ov109_020ea340->e[j][i].state = 1;
                        data_ov109_020ea340->e[j][i].cnt   = 0x1e;
                        obj->h2a                           = ((obj->h2a - 8) & 7) * 2 + 1;
                    }
                    break;
            }
        }
    }
}
