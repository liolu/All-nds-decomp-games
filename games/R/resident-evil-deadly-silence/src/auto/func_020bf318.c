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
typedef struct Status {
    u8 unk_00[0x14];
    u8 cursor;
    s8 unk_15;
    s8 direction;
    s8 unk_17;
    s8 unk_18;
    u8 unk_19[0x803];
    u8 button[4];
} Status;

extern u16 data_0213ad3c[];
s32 func_020c0148(void *a);
void func_020bf048(s32 a);
u8 func_020beec0(void);
void func_020bf2d8(u8 a, u8 b, u8 c);
s8 func_020133a8(s32 a);
void func_020b8324(s32 a);
s32 func_0200e980(s32 value, s32 min, s32 max);

void func_020bf318(void) {
    u32 cursor;
    u32 last;
    s8 key;

    if (func_020c0148(((Status *) data_0213b890.menu)->button) == 1) {
        func_020bf048(4);
        return;
    }
    ((Status *) data_0213b890.menu)->direction = -1;
    cursor                                     = ((Status *) data_0213b890.menu)->cursor;
    last                                       = func_020beec0() - 1;
    ((Status *) data_0213b890.menu)->unk_17    = 0;
    ((Status *) data_0213b890.menu)->unk_18    = 0;
    if (cursor == last) {
        data_0213b890.blink = 1;
    }
    func_020bf2d8(cursor, 0, last);
    key = func_020133a8(1);
    if (key < 0) {
        switch (data_0213ad3c[1]) {
            case 2:
            case 0x100:
                ((Status *) data_0213b890.menu)->direction = 0;
                break;
            case 1:
            case 0x200:
                ((Status *) data_0213b890.menu)->direction = 1;
                break;
        }
    } else if (key == 0) {
        ((Status *) data_0213b890.menu)->direction = 0;
    } else if (key == 1) {
        ((Status *) data_0213b890.menu)->direction = 1;
    }
    if (((Status *) data_0213b890.menu)->direction == 0) {
        cursor--;
    } else if (((Status *) data_0213b890.menu)->direction == 1) {
        cursor++;
        if (cursor > last) {
            data_0213b890.unk_1F                    = 8;
            ((Status *) data_0213b890.menu)->unk_18 = 1;
            func_020bf048(4);
            func_020b8324(2);
            return;
        }
    }
    cursor = func_0200e980(cursor, 0, last);
    if (((Status *) data_0213b890.menu)->cursor != cursor) {
        ((Status *) data_0213b890.menu)->cursor = cursor;
        data_0213b890.unk_1F                    = 8;
        func_020bf048(3);
        func_020b8324(5);
    }
}
