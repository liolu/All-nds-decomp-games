/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect;
typedef struct {
    u32 mode : 2;
    u32 rest : 30;
    u8 unk_4[0x10];
    Rect rect;
} Pane;
typedef struct {
    u8 unk_0[0x4C];
    u32 lo : 11;
    u32 side : 1;
    u32 hi : 20;
    u8 unk_50[4];
    Pane pane[2];
    u8 unk_8c[0xC4 - 0x8C];
    u16 *buf;
    u8 unk_c8[0xD0 - 0xC8];
} Win;
typedef struct {
    Win win[2];
    u8 r[0x300];
} Sys;
extern Sys *data_ov000_02051550;
void DeleteFrameMes(u16 idx, s32 n) {
    s32 x;
    s32 y;
    u16 *buf;
    if (data_ov000_02051550->win[idx].pane[n].mode) {
        buf = data_ov000_02051550->win[idx].buf +
              data_ov000_02051550->win[idx].pane[data_ov000_02051550->win[idx].side].rect.x +
              (data_ov000_02051550->win[idx].pane[data_ov000_02051550->win[idx].side].rect.y - 2) * 32;
        for (y = 0; y <= data_ov000_02051550->win[idx].pane[data_ov000_02051550->win[idx].side].rect.h + 2; y++) {
            for (x = 0; x <= data_ov000_02051550->win[idx].pane[data_ov000_02051550->win[idx].side].rect.w; x++) {
                buf[x] = 0;
            }
            buf += 32;
        }
        data_ov000_02051550->win[idx].pane[n].mode = 0;
    }
}
