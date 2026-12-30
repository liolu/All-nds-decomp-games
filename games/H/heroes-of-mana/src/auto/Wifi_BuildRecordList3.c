/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad[0x88];
    s16 h88;
    u8 pad8a[8];
    s16 h92;
    u8 pad94[4];
    s16 h98;
    s16 h9a;
    s16 h9c;
    s16 h9e;
} W;

typedef struct {
    u32 a : 1;
    u32 b : 1;
    u32 c : 1;
    u32 y : 8;
    u32 x : 8;
    u32 rest : 13;
    u32 w2;
} E;
typedef struct {
    u32 on : 1;
    u32 x : 8;
    u32 y : 8;
    u32 rest : 15;
    u8 pad[0x1B0];
} Src;
extern E data_ov122_02064020[];
extern u8 data_ov122_02063b20[];
extern u8 data_ov122_020647ac[];
extern W data_ov122_02064720;
extern Src data_ov122_02064934[];
void Wifi_ResetScrollbar(void *p);

void Wifi_BuildRecordList3(void) {
    s32 i;
    s32 cnt;

    for (i = 0; i < 12; i++) {
        data_ov122_02064020[i].a = 0;
        data_ov122_02064020[i].b = 0;
        data_ov122_02064020[i].c = 0;
    }
    for (i = 0; i < 6; i++) {
        ((u8 *) data_ov122_02064020)[0x60 + i] = 0xFF;
    }
    Wifi_ResetScrollbar(data_ov122_020647ac);
    data_ov122_02064720.h9c                = 0x38;
    data_ov122_02064720.h92                = 0x60;
    data_ov122_02064720.h9e                = 2;
    data_ov122_02064720.h98                = 4;
    data_ov122_02064720.h9a                = -0x48;
    *(u32 *) (data_ov122_02063b20 + 0xC94) = (*(u32 *) (data_ov122_02063b20 + 0xC94) & ~0x3FC00) | 0xC00;
    for (i = 0, cnt = 0; i < 5; i++) {
        if (data_ov122_02064934[i].on) {
            data_ov122_02064020[cnt].a = 1;
            data_ov122_02064020[cnt].x = data_ov122_02064934[i].x;
            data_ov122_02064020[cnt].y = data_ov122_02064934[i].y;
            cnt++;
        }
    }
    data_ov122_02063b20[0xC8C] = cnt;
    data_ov122_02064720.h88    = 0;
}
