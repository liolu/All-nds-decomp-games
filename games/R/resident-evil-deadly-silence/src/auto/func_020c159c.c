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
    u8 unk_0a[0x12];
    u8 unk_1C;
    u8 unk_1D;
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
    struct Status *menu;
    u8 pad_50[0x208];
    s32 model;
    u8 pad_25C[0x18];
    s32 zoom;
} Work;

typedef struct View {
    u8 unk_00[0x6E];
    s16 rot_y;
    s16 rot_x;
} View;

typedef struct Status {
    s8 grid[3][6];
    u8 row;
    u8 page;
    u8 cursor;
    s8 column;
    s8 direction;
    s8 arrows[2];
    u8 unk_19[0x803];
    u8 button[0x18];
    u8 unk_834;
} Status;

typedef struct SpriteArg {
    u8 cell;
    u8 unk_01;
    u8 priority;
    s8 unk_03;
    u8 unk_04;
    u8 unk_05;
    s16 x;
    s16 y;
    s16 unk_0A;
} SpriteArg;

typedef struct Point {
    u8 x;
    u8 y;
    u8 unk_02[2];
} Point;

typedef struct BgCtl {
    u8 unk_00[0x10];
    s16 x0;
    u16 y;
    u8 unk_14[0xC];
    s16 x;
} BgCtl;

extern Work data_0213b890;
extern u8 data_0213ad48[];
extern u8 data_0213be88[];
extern u8 data_0213ad98[];
extern u8 data_0213e394[];
s32 func_020b39e4(void *flags, s32 bit);
void func_020c4798(s32 a);

void func_020c159c(void) {
    if (data_0213b890.zoom < 0x200) {
        data_0213b890.zoom += 0x20;
        return;
    }
    data_0213b890.unk_25 = 1;
    if (data_0213b890.unk_1D == 1 && data_0213b890.unk_1F != 0xFF && data_0213ad48[4] != 0 &&
        !func_020b39e4(data_0213be88, data_0213b890.unk_1F)) {
        func_020c4798(3);
        return;
    }
    if (!(data_0213ad98[5] & 0x80)) {
        data_0213b890.unk_1E = data_0213e394[0x16];
        func_020c4798(2);
    }
}
