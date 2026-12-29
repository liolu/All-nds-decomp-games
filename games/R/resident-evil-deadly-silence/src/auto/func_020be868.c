/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s8 data_02124dc8[];
extern u8 data_02124b14[];

typedef struct {
    u8 unk_00[0x1d];
    u8 unk_1d;
} Obj;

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
    u16 x;
    u16 y;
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
extern BgCtl data_027e01ac;
extern u8 data_0213b1b4[];
extern Point data_02124c90[];
extern Point data_02124b30[];
void func_02106070(u16 data, void *dst, u32 size);
void func_020062ac(s32 screen, SpriteArg *arg);
u8 func_020beec0(void);
s32 func_02103720(u8 *buffer, const s8 *format, ...);
s32 func_020bed7c(void);
void func_020c0110(void *a);

static inline void CpuClear16(void *dst, u32 size) {
    volatile u16 zero = 0;

    func_02106070(zero, dst, size);
}

void func_020be868(void) {
    SpriteArg arg;
    u8 i;

    data_027e01ac.x0 = data_027e01ac.x;
    CpuClear16(&arg, sizeof(arg));
    if (data_0213b890.unk_20 == 2 && data_0213b890.step != 0) {
        u8 c;
        u8 *text = data_0213b1b4;
        u8 page;

        arg.unk_03 = 2;
        arg.x      = 8;
        arg.y      = 8;
        page       = ((Obj *) &data_0213b890)->unk_1d + 1;
        func_02103720(text, data_02124dc8, page, func_020beec0());
        while ((c = *text++) != 0) {
            if (c != ' ') {
                arg.cell = c - 0x2B;
                if (data_0213b890.unk_25 != 1) {
                    func_020062ac(9, &arg);
                }
            }
            arg.x += 8;
        }
    }
    CpuClear16(&arg, sizeof(arg));
    if (data_0213b890.unk_1E == 1) {
        u8 row = data_0213b890.menu->row;

        for (i = 0; i < 6; i++) {
            arg.cell = 1;
            if (data_0213b890.menu->grid[row][i] != -1) {
                if (i == data_0213b890.menu->column) {
                    arg.cell--;
                }
                arg.x = data_02124c90[i].x - data_027e01ac.x;
                arg.y = data_02124c90[i].y;
                func_020062ac(0, &arg);
            }
        }
    }
    for (i = 0; i < 2; i++) {
        arg.x    = data_02124b30[i].x;
        arg.y    = data_02124b30[i].y;
        arg.cell = data_02124b14[i];
        if (i == 1 && data_0213b890.blink == 1) {
            arg.cell = 0x19;
        }
        if (data_0213b890.menu->arrows[i] == 1) {
            arg.cell -= func_020bed7c();
        }
        if (data_0213b890.menu->arrows[i] != -1 && data_0213b890.unk_25 != 1) {
            func_020062ac(1, &arg);
        }
    }
    if (data_0213b890.unk_25 != 1) {
        func_020c0110(data_0213b890.menu->button);
    }
}
