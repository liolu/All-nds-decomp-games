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
extern View data_0213ba90;
extern u16 data_0213ad3c[];
s32 func_020133a8(s32 a);
s32 func_020133c0(s32 a);
s32 func_0200e980(s32 value, s32 min, s32 max);

void func_020bd76c(void) {
    s32 key;
    s32 keys;
    s32 zoom;
    s32 rot_y;
    s32 rot_x;

    if (data_0213b890.menu->dragging == 0) {
        key = func_020133a8(1);
    } else {
        key = func_020133c0(1);
    }
    if (key >= 0) {
        data_0213b890.menu->dragging = 1;
        keys                         = 1 << key;
    } else {
        keys                         = 0;
        data_0213b890.menu->dragging = 0;
        if (data_0213ad3c[0] & 4) {
            keys |= 1;
        }
        if (data_0213ad3c[0] & 8) {
            keys |= 2;
        }
        if (data_0213ad3c[0] & 2) {
            keys |= 4;
        }
        if (data_0213ad3c[0] & 1) {
            keys |= 8;
        }
        if (data_0213ad3c[0] & 0x100) {
            keys |= 0x10;
        }
        if (data_0213ad3c[0] & 0x200) {
            keys |= 0x20;
        }
    }
    data_0213b890.menu->keys = keys;
    rot_y                    = data_0213ba90.rot_y;
    rot_x                    = data_0213ba90.rot_x;
    zoom                     = data_0213b890.zoom;
    if (keys & 1) {
        rot_x += 0x400;
    }
    if (keys & 2) {
        rot_x -= 0x400;
    }
    if (keys & 4) {
        rot_y -= 0x400;
    }
    if (keys & 8) {
        rot_y += 0x400;
    }
    if (keys & 0x10) {
        zoom -= 0x80;
    }
    if (keys & 0x20) {
        zoom += 0x80;
    }
    data_0213ba90.rot_y = rot_y;
    data_0213ba90.rot_x = rot_x;
    data_0213b890.zoom  = func_0200e980(zoom, 0xD00, 0x1800);
}
