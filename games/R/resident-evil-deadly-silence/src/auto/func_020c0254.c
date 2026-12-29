/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s8 data_02124efc[];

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

void func_020c0254(Item *item) {
    SpriteArg arg;
    u8 kind = item->kind;
    s32 infinite;
    u32 i;
    s32 step;

    if ((kind >= 2 && kind <= 0x12) || kind == 0x2F) {
        CpuClear16(&arg, sizeof(arg));
        arg.priority = 2;
        arg.y        = 0x2C;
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
            arg.x = 0xB4;
            step  = 0;
        } else {
            arg.x = 0xDE;
            step  = 8;
        }
        if (!infinite) {
            func_02103720(data_0213b1b4, data_02124efc, item->count);
        } else {
            data_0213b1b4[0] = 0x3B;
            data_0213b1b4[1] = ' ';
            data_0213b1b4[2] = ' ';
        }
        for (i = 0; i < 3; i++) {
            if (data_0213b1b4[i] != ' ') {
                arg.cell = data_0213b1b4[i] - 0x2B;
                func_020062ac(9, &arg);
                step = 8;
            }
            arg.x += step;
        }
    }
}
