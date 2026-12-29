/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Menu {
    u8 dragging;
    u8 keys;
    u8 busy;
    u8 unk_03;
    u16 text;
    u16 last_text;
    s32 unk_08;
    void *unk_0C;
} Menu;

typedef struct Work {
    u8 unk_00[8];
    u8 slot;
    u8 item;
    u8 unk_0a[0x14];
    u8 unk_1E;
    u8 unk_1F;
    u8 unk_20;
    u8 step;
    u8 step2;
    u8 unk_23;
    u8 blink;
    u8 unk_25;
    u16 timer;
    s32 zoom_step;
    u8 unk_2c[0x20];
    Menu *menu;
    u8 unk_50[0x208];
    s32 model;
    u8 unk_25c[0x18];
    s32 zoom;
} Work;

typedef struct View {
    u8 unk_00[0x6E];
    s16 rot_y;
    s16 rot_x;
} View;

extern Work data_0213b890;
void func_020c46c8(s32 a, s32 b);

void func_020bdebc(void) {
    switch (data_0213b890.step) {
        case 0:
            data_0213b890.step      = 1;
            data_0213b890.timer     = 20;
            data_0213b890.blink     = 40;
            data_0213b890.zoom_step = 1;
            break;
        case 1:
        default:
            data_0213b890.timer--;
            if (data_0213b890.timer == 0) {
                func_020c46c8(25, 0);
            }
            break;
    }
}
