/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 f0;
    u8 flags;
    u8 f2;
    u8 color;
    u8 depth;
    u8 f5;
    u16 code;
    u16 param;
    u8 left;
    u8 fB;
    u16 width;
    u16 x;
    u8 *buffer;
    u8 stackKind[4];
    void *stack[4];
} Text;

typedef struct {
    u8 f0;
    u8 state;
    u8 waiting;
    u8 f3;
    u8 done;
    u8 step;
    u8 blink;
    u8 f7;
    u16 options;
    s16 speed;
    s16 delay;
    s16 timer;
    u16 savedFlags;
    u16 flagMask;
    u8 archive;
    u8 index;
    u8 choice;
    u8 column;
    u8 row;
    u8 mode;
    u8 f1A;
    u8 margin;
    u16 endX;
    u16 leftX;
    u16 rightX;
    u16 sounds[4];
    u8 dirty;
    u8 f2B;
    Text text;
    u32 tiles[0x3c0];
} TextState;

typedef struct {
    u8 stage;
    u8 room;
    u8 pad2[3];
    u8 f5;
    u8 f6;
} Config;

typedef struct {
    u8 pad0[0x74];
    u16 h74;
} Flags;

typedef struct {
    u16 held;
    u16 pressed;
} Keys;

typedef struct {
    u8 pad0[2];
    u8 active;
    u8 pad3[5];
    u16 f8;
} Touch;

extern TextState data_0213e394;
extern Text data_0213e3c0;
extern Config data_0213ad98;
extern Flags data_0213daa8;
extern Keys data_0213ad3c;
extern Touch data_0213ae4c;
extern u16 data_0213f2e8[][32];

u16 func_0209215c(u8);
s32 func_020922a4(s32);
void func_02092228(void);
void func_020931d8(Text *, u16);
u16 func_02092ec4(Text *);
s32 func_02091fa8(Text *);

typedef struct {
    u8 pad0[0xc8];
    u8 *buffer;
} Main;

extern Main data_0213b2b4;

void func_021060a4(u32, void *, u32);
void func_020930e8(Text *, u8, u8);
void func_02093180(Text *, void *, s32);
s32 func_02092e04(Text *, s32);
void func_020035e4(u8, void *, u32, u32);
void func_02005e44(u8, void *, u16, u32);
void func_01ff9df4(u16 *, u16, u8, s32);

static inline void CpuFill32(u32 value, void *dest, u32 size) {
    volatile u32 data = value;

    func_021060a4(data, dest, size);
}

u16 func_02091d4c(u32 id, u16 *map, u16 tile, u32 options) {
    Text text;
    u16 *dst;
    u8 slot;
    u16 cur;
    u16 width;
    s32 result;
    u16 x;
    u32 size;

    CpuFill32(0, &text, sizeof(Text));
    text.width = options & 0xfff;
    text.flags = options >> 12;
    text.color = (options >> 20) & 0xf;
    slot       = options >> 24;
    cur        = tile;
    if (id < 0x10000) {
        func_020930e8(&text, id >> 8, id);
    } else {
        func_02093180(&text, (void *) id, 0);
    }
    if ((text.flags & 3) == 3) {
        width = func_02092e04(&text, 0x10);
    }
    dst = map;
    do {
        switch (text.flags & 3) {
            case 1:
            case 2:
                width = func_02092e04(&text, 1);
            case 3:
                x = text.width - width;
                if ((text.flags & 3) != 2) {
                    x >>= 1;
                }
                break;
            default:
                x = 0;
                break;
        }
        text.x      = x;
        size        = text.width * 8 + 0x100;
        text.buffer = data_0213b2b4.buffer + (0x10000 - size);
        CpuFill32(0, text.buffer, size);
        result = func_02091fa8(&text);
        if (!(text.flags & 0x40)) {
            func_020035e4(slot, text.buffer, (cur & 0x3ff) << 5, (text.width / 8) << 6);
            func_01ff9df4(dst, cur, text.width / 8, 1);
            dst += 0x40;
        } else {
            func_02005e44(slot, text.buffer, cur & 0x3ff, (text.width / 8) << 6);
        }
        cur += (text.width / 8) * 2;
    } while (result == 1);
    return (cur - tile) & 0x3ff;
}
