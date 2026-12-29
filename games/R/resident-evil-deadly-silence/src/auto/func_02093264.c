/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u16 data_021202b0[][16];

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
    u8 unk_02[3];
    u8 f5;
    u8 f6;
} Config;

typedef struct {
    u8 unk_00[0x74];
    u16 h74;
} Flags;

typedef struct {
    u16 held;
    u16 pressed;
} Keys;

typedef struct {
    u8 unk_00[2];
    u8 active;
    u8 unk_03[5];
    u16 f8;
} Touch;

u16 func_0209215c(u8);
s32 func_020922a4(s32);
void func_02092228(void);
void func_020931d8(Text *, u16);
u16 func_02092ec4(Text *);
s32 func_02091fa8(Text *);
u16 func_02093014(Text *);

extern u8 data_0213b3c0[];

void func_01ff9d88(u8 *, u8 *, u16 *, s32);

u16 func_02093264(Text *text, s32 width) {
    u16 x;
    u8 i;
    u8 *pixel;
    s32 remain;
    u8 *second;

    if (text->x < text->left) {
        text->x = text->left;
    }
    x      = text->x;
    remain = text->width - text->left - x;
    if (remain <= 0) {
        return 0;
    }
    pixel  = &data_0213b3c0[0xa];
    second = pixel + 0x80;
    for (i = 0; i < width; pixel++, i++) {
        if (i == 8) {
            pixel = second;
        }
        if (!(text->flags & 0x10) && *pixel == 0xf) {
            continue;
        }
        if (!(text->flags & 0x80)) {
            func_01ff9d88(pixel, text->buffer, data_021202b0[text->color], x);
        }
        x++;
        remain--;
        if (remain <= 0) {
            break;
        }
    }
    return x - text->x;
}
