/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef void (*Callback)(void);

typedef struct {
    u8 pad0;
    u8 page;
    u8 slot;
    u8 blink;
    u8 step;
    u8 sub;
    u8 phase;
    u8 wait;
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
    u8 pad84[0x178];
    s32 position[3];
    s32 up[3];
    s32 pad214[0x16];
    s16 angle;
    s16 s26E;
    s32 s270;
    s32 speed;
} Work;

typedef struct {
    u8 pad0[3];
    u8 character;
    u8 battle;
    u8 unk_05;
    u8 touch;
} Config;

extern Work data_0213b890;
typedef struct {
    u8 pad0[2];
    u8 pressed;
    u8 unk_03;
    u16 x;
    u16 y;
    u16 down;
} Touch;
extern Touch data_0213ae4c;
s16 func_01ff8000(s32 angle);
s16 func_01ff8010(s32 angle);
s32 func_020cb6b0(s32 width, s32 height) {
    s32 centerX;
    s32 centerY;
    u32 x;
    u32 y;
    s32 sine;
    s32 cosine;
    if (data_0213ae4c.down != 1) {
        return 0;
    }
    sine    = func_01ff8000(data_0213b890.angle) * 0x50;
    cosine  = func_01ff8010(data_0213b890.angle) * 0x50;
    centerX = 0x80 - (s16) (sine >> 12);
    centerY = 0x60 - (s16) (cosine >> 12);
    y       = data_0213ae4c.y;
    x       = data_0213ae4c.x;
    centerX = width + (x - centerX);
    centerY = height + (y - centerY);
    if ((u32) (width * 2) >= (u32) centerX && (u32) (height * 2) >= (u32) centerY) {
        return 1;
    }
    return 0;
}
