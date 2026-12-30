/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 on : 1;
    u32 pad : 2;
    u32 c : 8;
    u32 b : 8;
    u32 rest : 13;
    u32 w1;
} Ent;

typedef struct {
    Ent e[0xF1];
    u8 pad[5];
    volatile u8 cur;
} Base;

typedef struct {
    u32 lo : 8;
    u32 rest : 24;
    u32 w1;
} Tab;

typedef struct {
    u32 a;
    u32 b;
    s32 f8;
} Pos;

typedef struct {
    u8 d[0x60];
} Blk;

void Wifi_DrawSpriteMessage(s32, s32, s32, s32, s32, Blk *);
void Wifi_DrawSpriteTextGroup22(s32, s32, s32, s32, s32, Blk *);
void Wifi_UpdateFrame(void);
void Wifi_ClearList3RowSprites(s32);
extern Tab data_ov122_0205dcac[];
extern Base data_ov122_0205ff20;
extern u8 data_ov122_0205ff80[6];
extern Blk data_ov122_0205ff88[];
extern Blk data_ov122_020601c8[];
extern Pos data_ov122_02061504;

void Wifi_DrawList3Row(s32 arg0, s32 arg1, s32 arg2) {
    s32 b;
    s32 c;
    s32 slot;
    Ent *e;

    slot = data_ov122_0205ff20.cur + arg0;
    e    = &data_ov122_0205ff20.e[slot];
    b    = e->b;
    c    = e->c;
    if (e->on == 0) {
        return;
    }
    if (b == data_ov122_0205ff80[slot % 6]) {
        return;
    }
    if (arg1 != 0) {
        Wifi_UpdateFrame();
    }
    data_ov122_0205ff80[(data_ov122_0205ff20.cur + arg0) % 6] = b;
    Wifi_ClearList3RowSprites((data_ov122_0205ff20.cur + arg0) % 6);
    slot                   = (data_ov122_0205ff20.cur + arg0) % 6;
    data_ov122_02061504.f8 = slot * 0x28 + 0x5c4;
    Wifi_DrawSpriteTextGroup22(0, 0, data_ov122_0205dcac[b - 0x32].lo, 0, arg2, &data_ov122_0205ff88[slot]);
    slot                   = (data_ov122_0205ff20.cur + arg0) % 6;
    data_ov122_02061504.f8 = slot * 0x28 + 0x6b4;
    Wifi_DrawSpriteMessage(0, 0, c + 0x12C, 0, arg2, &data_ov122_020601c8[slot]);
}
