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
extern u8 data_0213bae8[];
void func_020bd45c(void *a);
void func_020c3764(void *a);
f64 _dflt(s32 value);
s32 func_02117574(f64 a, f64 b);

void func_020be27c(void) {
    func_020bd45c(data_0213b890.menu);
    if (data_0213b890.model != 0) {
        if (data_0213b890.zoom_step == 1) {
            if (func_02117574(_dflt(data_0213b890.zoom), 144.0)) {
                data_0213b890.zoom      = 0;
                data_0213b890.zoom_step = 2;
            } else {
                data_0213b890.zoom = _dflt(data_0213b890.zoom) - 288.0;
            }
            data_0213ba90.rot_x -= 0x1000;
            data_0213ba90.rot_y -= 0x2000;
        }
        func_020c3764(data_0213bae8);
    }
}
