/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 flag : 1;
    u32 z : 2;
    u32 b : 8;
    u32 a : 8;
    u32 c : 8;
    u32 q : 5;
    u32 w1;
} En;
typedef struct {
    En e[0xf1];
    u8 p[5];
    volatile u8 base;
} Gs;
typedef struct {
    u32 lo : 8;
    u32 rest : 24;
    u32 w1;
} Tb;
typedef struct {
    u8 b[0x60];
} Big;
extern Gs data_ov122_020630e0;
extern u8 data_ov122_02063140[];
extern s32 data_ov122_02065604[];
extern Big data_ov122_02063148[];
extern Big data_ov122_02063388[];
extern Big data_ov122_02063628[];
extern Tb data_ov122_02061dac[];
extern void Wifi_UpdateFrame(void);
extern void Wifi_ClearList5RowSprites(s32);
extern void Wifi_DrawSpriteTextGroup22(s32, s32, s32, s32, s32, void *);
extern void Wifi_DrawSpriteMessage(s32, s32, s32, s32, s32, void *);

void Wifi_DrawList5Row(s32 k, s32 flag, s32 arg2) {
    s32 i = data_ov122_020630e0.base + k;
    u32 a = data_ov122_020630e0.e[i].a;
    u32 b = data_ov122_020630e0.e[i].b;
    u32 c = data_ov122_020630e0.e[i].c;
    s32 s;
    if (!data_ov122_020630e0.e[i].flag) {
        return;
    }
    if (a == data_ov122_02063140[i % 3]) {
        return;
    }
    if (flag) {
        Wifi_UpdateFrame();
    }
    data_ov122_02063140[(data_ov122_020630e0.base + k) % 3] = a;
    Wifi_ClearList5RowSprites((data_ov122_020630e0.base + k) % 3);
    s                      = (data_ov122_020630e0.base + k) % 3;
    data_ov122_02065604[2] = s * 0x28 + 0x5ca;
    Wifi_DrawSpriteTextGroup22(0, 0, data_ov122_02061dac[a - 50].lo, 0, arg2, &data_ov122_02063148[s]);
    s                      = (data_ov122_020630e0.base + k) % 3;
    data_ov122_02065604[2] = s * 0x28 + 0x642;
    Wifi_DrawSpriteMessage(0, 0, b + 0x12c, 0, arg2, &data_ov122_02063388[s]);
    s                      = (data_ov122_020630e0.base + k) % 3;
    data_ov122_02065604[2] = s * 0x28 + 0x6ba;
    Wifi_DrawSpriteMessage(0, 0, c + 0xaa, 0, arg2, &data_ov122_02063628[s]);
}
