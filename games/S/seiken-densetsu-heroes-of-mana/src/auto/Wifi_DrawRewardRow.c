/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    u32 flag : 1;
    u32 z : 1;
    u32 b : 8;
    u32 q : 6;
    u32 hi : 16;
    u32 w1;
} En;
typedef struct {
    En e[0x83];
    u8 p[5];
    volatile u8 base;
} Gs;
typedef struct {
    u8 pad[8];
    s32 v;
} Out;
typedef struct {
    u8 b[0x60];
} Big;
extern Gs data_ov122_0205ebb0;
extern u8 data_ov122_0205efb0[];
extern u8 data_ov122_0205efbc[];
extern s32 data_ov122_02061504[];
extern Big data_ov122_02061914[];
extern void Wifi_ClearRewardRowSprites(s32);
extern void Wifi_UpdateFrame(void);
extern void Wifi_DrawSpriteTextGroup8(s32, s32, s32, s32, s32, void *);
extern void Wifi_DrawSpriteTextGroup24(s32, s32, s32, s32, s32, void *);
extern void Wifi_DrawSpriteMessage(s32, s32, s32, s32, s32, void *);
void Wifi_DrawRewardRow(s32 k, s32 r7flag) {
    s32 i = data_ov122_0205ebb0.base + k;
    u32 x;
    u32 hi = data_ov122_0205ebb0.e[i].hi;
    u32 b  = data_ov122_0205ebb0.e[i].b;
    if (!data_ov122_0205ebb0.e[i].flag) {
        return;
    }
    i %= 12;

    data_ov122_02061504[2] = i * 0x20 + 0x5c4;
    if (hi == data_ov122_0205efb0[i] && b == data_ov122_0205efbc[i]) {
        return;
    }
    Wifi_ClearRewardRowSprites(i);
    if (r7flag) {
        Wifi_UpdateFrame();
    }
    i                                                        = (data_ov122_0205ebb0.base + k) % 12;
    data_ov122_02061504[2]                                   = i * 0x20 + 0x5c4;
    data_ov122_0205efb0[i]                                   = hi;
    data_ov122_0205efbc[(data_ov122_0205ebb0.base + k) % 12] = b;
    switch (b) {
        case 1:
            Wifi_DrawSpriteTextGroup8(0, 0, hi, 0, 0, &data_ov122_02061914[(data_ov122_0205ebb0.base + k) % 12]);
            break;
        case 2:
            Wifi_DrawSpriteTextGroup24(0, 0, hi, 0, 0, &data_ov122_02061914[(data_ov122_0205ebb0.base + k) % 12]);
            break;
        case 3:
        case 4:
            Wifi_DrawSpriteMessage(0, 0, 0x8d, 0, 0, &data_ov122_02061914[(data_ov122_0205ebb0.base + k) % 12]);
            break;
    }
}
