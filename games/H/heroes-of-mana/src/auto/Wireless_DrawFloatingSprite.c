/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 count : 31;
    u32 stopped : 1;
    u32 x : 16;
    u32 y : 16;
    u32 dx : 16;
    u32 dy : 16;
} Sway;

typedef struct {
    u8 unk_0[0x2D8];
    Sway sway[9];
} St121;

extern St121 data_ov121_020f5d60;

extern s16 data_ov121_020f59e4[];
extern s16 data_02030644[][2];

u32 Wireless_GetOwnRecordNibble(void);
void Wireless_DrawSprite(s32 x, s32 y, s32 id, s32 prio);
void Wireless_DrawSpriteAtTime(s32 x, s32 y, s32 id, s32 prio, s32 count);

void Wireless_DrawFloatingSprite(s32 i) {
    s32 x;
    s32 y;
    s32 id;
    s32 count;
    s32 ax;
    s32 ay;
    s32 dx;
    s32 dy;
    int pos = i * 3;

    if (data_ov121_020f59e4[pos + 2] > (s32) Wireless_GetOwnRecordNibble()) {
        return;
    }
    x = data_ov121_020f59e4[pos];
    y = data_ov121_020f59e4[pos + 1];
    if (data_ov121_020f5d60.sway[i].stopped) {
        id    = 0x59;
        count = 0;
    } else {
        count                             = data_ov121_020f5d60.sway[i].count;
        data_ov121_020f5d60.sway[i].count = count + 1;
        id                                = 0x58;
        if (data_ov121_020f5d60.sway[i].count >= 0x6C) {
            data_ov121_020f5d60.sway[i].stopped = 1;
        }
    }
    ax = data_ov121_020f5d60.sway[i].x;
    ay = data_ov121_020f5d60.sway[i].y;
    dx = data_02030644[ay >> 4][0] << 4;
    dy = data_02030644[ax >> 4][0] << 3;
    data_ov121_020f5d60.sway[i].y += data_ov121_020f5d60.sway[i].dx;
    data_ov121_020f5d60.sway[i].x += data_ov121_020f5d60.sway[i].dy;
    if (data_ov121_020f5d60.sway[i].y > 0x4000 && data_ov121_020f5d60.sway[i].y < 0xC000) {
        Wireless_DrawSprite(x + (dx >> 12), y + (dy >> 12), 0x57, 2);
        Wireless_DrawSpriteAtTime(x, y, id, 2, count);
    } else {
        Wireless_DrawSpriteAtTime(x, y, id, 2, count);
        Wireless_DrawSprite(x + (dx >> 12), y + (dy >> 12), 0x56, 2);
    }
}
