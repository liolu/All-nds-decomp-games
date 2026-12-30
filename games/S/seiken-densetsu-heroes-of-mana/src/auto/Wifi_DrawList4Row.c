/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 valid : 1;
    u32 pad : 10;
    u32 id : 8;
    u32 rest : 13;
    u32 w1;
} Entry;

typedef struct {
    Entry e[0xf1];
    u8 pad[0x78d - 0xf1 * 8];
    volatile u8 cur;
} State;

typedef struct {
    u8 b[0x60];
} Slot;

typedef struct {
    u32 lo : 8;
    u32 hi : 24;
    u32 w;
} Info;

typedef struct {
    u32 a;
    u32 b;
    s32 x;
} Pos;

extern State data_ov122_0205f780;
extern u8 data_ov122_0205f7e0[];
extern Slot data_ov122_0205f7e8[];
extern Pos data_ov122_02061504;
extern Info data_ov122_0205dcac[];
extern void Wifi_UpdateFrame(void);
extern void Wifi_ClearList4RowSprites(s32);
extern void Wifi_DrawSpriteTextGroup22(s32, s32, s32, s32, s32, Slot *);

void Wifi_DrawList4Row(s32 a, s32 flag, s32 c) {
    s32 id;
    s32 slot;
    Entry *e;

    slot = data_ov122_0205f780.cur + a;
    e    = &data_ov122_0205f780.e[slot];
    id   = e->id;
    if (e->valid == 0) {
        return;
    }
    if (id == data_ov122_0205f7e0[slot % 6]) {
        return;
    }
    if (flag != 0) {
        Wifi_UpdateFrame();
    }
    data_ov122_0205f7e0[(data_ov122_0205f780.cur + a) % 6] = id;
    Wifi_ClearList4RowSprites((data_ov122_0205f780.cur + a) % 6);
    slot                  = (data_ov122_0205f780.cur + a) % 6;
    data_ov122_02061504.x = slot * 0x28 + 0x5c4;
    Wifi_DrawSpriteTextGroup22(0, 0, data_ov122_0205dcac[id - 0x32].lo, 0, c, &data_ov122_0205f7e8[slot]);
}
