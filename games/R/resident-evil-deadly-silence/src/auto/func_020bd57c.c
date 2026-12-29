/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02124a04[];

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
typedef struct SpriteArg {
    u8 cell;
    u8 unk_01;
    u8 priority;
    u8 unk_03;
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

extern View data_0213ba90;
extern Point data_02124a88[];
extern Point data_02124a1c[];
extern u8 data_0213ad98[];
extern u8 data_0213bae8[];
void func_02106070(u16 data, void *dst, u32 size);
void func_020062ac(s32 screen, SpriteArg *arg);
void func_020bd45c(void *a);
void func_020c3764(void *a);
void func_02092c04(u16 text, s32 a, s32 b, s32 c);

static inline void CpuClear16(void *dst, u32 size) {
    volatile u16 zero = 0;

    func_02106070(zero, dst, size);
}

void func_020bd57c(void) {
    SpriteArg arg;
    u32 i;

    if (data_0213b890.menu->busy == 0) {
        i = 0;
        do {
            CpuClear16(&arg, sizeof(arg));
            arg.cell     = i * 2 + (u8) (data_0213b890.menu->keys & data_02124a04[i] ? 1 : 0) + 2;
            arg.x        = data_02124a88[i].x;
            arg.y        = data_02124a88[i].y;
            arg.priority = 1;
            func_020062ac(1, &arg);
            i++;
        } while (i <= 3);
    }
    data_0213b890.menu->keys = 0;
    CpuClear16(&arg, sizeof(arg));
    if (data_0213b890.blink != 0) {
        data_0213b890.blink--;
    }
    arg.cell     = (data_0213b890.blink & 4 ? 1 : 0) + 10;
    arg.x        = data_02124a1c[1].x;
    arg.y        = data_02124a1c[1].y;
    arg.priority = 1;
    func_020062ac(1, &arg);
    func_020bd45c((u8 *) data_0213b890.menu + 0x10);
    if (data_0213b890.model != 0) {
        if (data_0213b890.zoom_step == 1) {
            if (data_0213b890.zoom < 0x60) {
                data_0213b890.zoom      = 0;
                data_0213b890.zoom_step = 2;
            } else {
                data_0213b890.zoom -= 0xC0;
            }
            data_0213ba90.rot_x -= 0x1000;
            data_0213ba90.rot_y -= 0x2000;
        }
        func_020c3764(data_0213bae8);
        if (data_0213b890.menu->last_text != data_0213b890.menu->text) {
            data_0213b890.menu->last_text = data_0213b890.menu->text;
            data_0213ad98[5]              = 0;
            func_02092c04(data_0213b890.menu->last_text, 0, 0x13, data_0213b890.menu->unk_08);
        }
    }
}
