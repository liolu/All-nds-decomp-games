/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u8 data_02125154[];

typedef void (*Callback)(void);

typedef struct {
    u8 pad0;
    u8 page;
    u8 slot;
    u8 blink;
    u8 step;
    u8 sub;
    u8 unk_06[2];
    u8 group;
    u8 index;
    u16 timer;
    s32 value;
    s32 choice;
    u8 unk_14[0x10];
    Callback update;
    Callback draw;
    Callback leave;
    u8 *work;
} Screen;

typedef struct {
    u8 pad0;
    u8 state;
    u8 unk_02[4];
    u8 ready;
    u8 unk_07[0xF];
    u8 kind;
    u8 previousKind;
    u8 subKind;
    u8 previousSubKind;
    u8 unk_1a[2];
    Screen screen;
    Screen overlay;
} Work;

typedef struct {
    u8 pad0[3];
    u8 character;
    u8 battle;
    u8 unk_05;
    u8 touch;
} Config;

extern Config data_0213ad48;
typedef struct {
    u8 image;
    u8 unk_01;
    u8 palette;
    u8 mode;
    u16 angle;
    s16 x;
    s16 y;
    u8 unk_0a[2];
} Sprite;

void func_020062ac(s32 layer, Sprite *sprite);
typedef struct {
    u8 x0;
    u8 y0;
    u8 x1;
    u8 y1;
} Corner;
extern const Corner data_02125160[];
void func_021061d8(void *dst, s32 value, u32 size);
void func_020c2a80(u32 item) {
    Sprite sprite;
    if (item >= 15) {
        s32 index = item - 15;
        int pair;
        func_021061d8(&sprite, 0, sizeof(sprite));
        pair           = data_0213ad48.character * 2;
        sprite.palette = 0;
        sprite.angle   = 0;
        sprite.mode    = 8;
        sprite.image   = data_02125154[pair];
        sprite.x       = data_02125160[index].x0;
        sprite.y       = data_02125160[index].y0;
        func_020062ac(0x8D, &sprite);
        sprite.image = data_02125154[pair + 1];
        sprite.x     = data_02125160[index].x1;
        sprite.y     = data_02125160[index].y1;
        func_020062ac(0x8D, &sprite);
    }
}
