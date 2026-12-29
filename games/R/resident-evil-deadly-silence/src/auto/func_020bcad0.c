/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Cursor {
    s32 x;
    s32 y;
} Cursor;

typedef struct Menu {
    u8 unk_00;
    u8 unk_01[8];
    u8 active[3];
    s32 x0;
    s32 y0;
    u8 unk_14[0x10];
    u8 kind0;
    u8 unk_25[3];
    s32 x1;
    s32 y1;
    u8 unk_30[0x10];
    u8 kind1;
} Menu;

typedef struct Work {
    u8 unk_00[0x1D];
    u8 hidden;
    u8 unk_1E;
    u8 blink;
    u8 unk_20[0x2C];
    Menu *menu;
} Work;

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

extern Work data_0213b890;
extern u8 data_021249cc[][4];
void func_02106070(u16 data, void *dst, u32 size);
s32 func_020bca28(void);
void func_020062ac(s32 screen, SpriteArg *arg);
void func_020bca78(void);

static inline void CpuClear16(void *dst, u32 size) {
    volatile u16 zero = 0;

    func_02106070(zero, dst, size);
}

void func_020bcad0(void) {
    SpriteArg arg;
    u8 i;

    CpuClear16(&arg, sizeof(arg));
    if (data_0213b890.hidden == 0) {
        for (i = 0; i < 2; i++) {
            u8 cell;

            arg.x = data_021249cc[i][0] + 4;
            arg.y = data_021249cc[i][1] + 4;
            cell  = i * 2 + 14;
            if (data_0213b890.menu->active[i] == 1) {
                cell += func_020bca28();
            }
            arg.cell = cell;
            func_020062ac(1, &arg);
        }
    }
    arg.priority = data_0213b890.menu->kind1 + 1;
    if (data_0213b890.unk_1E == 1) {
        arg.priority = 1;
    }
    arg.cell = 1;
    arg.x    = (data_0213b890.menu->x1 >> 12) + 0x88;
    arg.y    = (data_0213b890.menu->y1 >> 12) + 0x60;
    func_020062ac(0, &arg);
    arg.priority = data_0213b890.menu->kind0 + 1;
    if (data_0213b890.unk_1E == 1) {
        arg.priority = 1;
    }
    arg.cell = 0;
    arg.x    = (data_0213b890.menu->x0 >> 12) + 0x88;
    arg.y    = (data_0213b890.menu->y0 >> 12) + 0x60;
    func_020062ac(0, &arg);
    func_020bca78();
}
