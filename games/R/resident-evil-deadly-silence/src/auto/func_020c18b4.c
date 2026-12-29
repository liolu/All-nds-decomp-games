/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s8 data_02125144[];

typedef struct SpriteArg {
    u8 cell;
    u8 unk_01;
    u8 priority;
    u8 palette;
    u16 tile;
    u16 x;
    u16 y;
    u16 unk_0A;
} SpriteArg;

typedef struct Item {
    u8 kind;
    u8 count;
} Item;

extern u8 data_0213be00[];
extern s8 data_0213b1b4[];
void func_02106070(u16 data, void *dst, u32 size);
s32 func_020b39e4(void *flags, s32 bit);
s32 func_02103720(s8 *buffer, const s8 *format, ...);
void func_020062ac(s32 screen, SpriteArg *arg);

static inline void CpuClear16(void *dst, u32 size) {
    volatile u16 zero = 0;

    func_02106070(zero, dst, size);
}

typedef struct Slot {
    u8 screen;
    u8 text_screen;
    u16 tile;
} Slot;

typedef struct Icon {
    u16 unk_00;
    u16 image;
    u16 unk_04;
    u16 palette;
} Icon;

extern Slot data_02125038[];
extern u8 data_0213b89c[];
extern Icon data_0211de34[];
extern u8 data_0213ade4[];
void *func_02070088(void *archive, s32 a, s32 index, s32 b);
void func_02070438(void *data);
u16 func_02006514(s32 screen);
void func_02005e44(s32 engine, void *data, u16 tile, u32 size);
void func_02005de8(s32 engine, void *data, u16 offset, u32 size);

void func_020c18b4(u8 index, Item *item, s32 x, s32 y) {
    SpriteArg arg;
    s32 step;
    Slot *slot;
    u8 kind = item->kind;
    Icon *icon;
    s32 engine;
    s32 infinite;
    u16 tile;
    u32 i;
    void *data;

    if (kind == 0) {
        return;
    }
    slot = &data_02125038[index];
    if ((kind >= 2 && kind <= 0x12) || kind == 0x2F) {
        CpuClear16(&arg, sizeof(arg));
        arg.x        = x + 4;
        arg.y        = y + 17;
        arg.priority = 2;
        infinite     = item->count == 0xFF ? 1 : 0;
        switch (kind) {
            case 5:
                break;
            case 10:
                if (func_020b39e4(data_0213be00, 0x7E)) {
                    infinite = 1;
                }
                break;
            case 8:
            case 17:
                arg.palette = 2;
                break;
            case 9:
            case 18:
                arg.palette = 1;
                break;
        }
        if (kind < 11) {
            step = 0;
        } else {
            arg.x += 10;
            step = 8;
        }
        if (!infinite) {
            func_02103720(data_0213b1b4, data_02125144, item->count);
        } else {
            data_0213b1b4[0] = 0x3B;
            data_0213b1b4[1] = ' ';
            data_0213b1b4[2] = ' ';
        }
        for (i = 0; i < 3; i++) {
            if (data_0213b1b4[i] != ' ') {
                arg.cell = data_0213b1b4[i] - 0x2B;
                func_020062ac(slot->text_screen, &arg);
                step = 8;
            }
            arg.x += step;
        }
    }
    CpuClear16(&arg, sizeof(arg));
    arg.priority = 2;
    arg.x        = x;
    arg.y        = y;
    arg.palette  = index < 8 ? index + 8 : 7;
    arg.tile     = slot->tile;
    func_020062ac(slot->screen, &arg);
    if (kind != data_0213b89c[index]) {
        data_0213b89c[index] = kind;
        icon                 = &data_0211de34[kind];
        data                 = func_02070088(data_0213ade4, 1, icon->image, 1);
        if (data != NULL) {
            engine = (slot->screen >> 7) & 1;
            tile   = arg.tile + func_02006514(slot->screen);
            func_02005e44(engine, data, tile, 0x300);
            func_02070438(data);
            data = func_02070088(data_0213ade4, 0, icon->palette, 0);
            if (data != NULL) {
                func_02005de8(engine, data, arg.palette << 5, 0x20);
                func_02070438(data);
            }
        }
    }
}
