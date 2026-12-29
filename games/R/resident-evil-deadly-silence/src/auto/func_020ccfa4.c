/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 image;
    u8 unk_01;
    u8 palette;
    u8 mode;
    u16 angle;
    u16 x;
    u16 y;
    u8 unk_0a[2];
} Sprite;

void func_020062ac(s32 layer, Sprite *sprite);
typedef struct {
    u8 pad0[4];
    s32 commands;
} Material;

typedef struct {
    u8 pad0[0xC];
    Material *material;
    s32 *texture;
} Resource;

typedef struct {
    Resource *resource;
    s32 s4;
    s32 visible;
    s32 sC;
    s32 s10;
    s16 angle;
    s16 s16_;
    s32 s18;
    s32 speed;
} Model;

typedef struct {
    s32 hand;
    s32 dial;
    u8 shown[8];
    u16 frame;
    u8 count;
    u8 tries;
    u8 step;
    u8 kind;
    u8 unk_16[2];
    Model model;
    u8 cursorA[0x18];
    u8 cursorB[0x18];
} Room;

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
    Room *work;
} Screen;

typedef struct {
    u8 pad0;
    u8 state;
    u8 unk_02[3];
    u8 solved;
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
    s32 pad214[0x11];
    Model model;
} Work;

typedef struct {
    u8 pad0[3];
    u8 character;
    u8 battle;
    u8 unk_05;
    u8 touch;
} Config;

extern Work data_0213b890;
void func_020f8630(Material *material, s32 id, s32 value);
void func_020f85a0(Material *material, s32 id, s32 value);
void func_020c3764(Model *model);
s32 func_020cd348(u8 index);
s32 func_020cd394(u8 index, s32 kind);
f64 _dflt(s32 value);
s16 func_01ff8000(s32 angle);
s16 func_01ff8010(s32 angle);
void func_020c0110(void *arg0);
extern Model data_0213bae8;
void func_020ccfa4(void) {
    Sprite sprite;
    u8 i;
    s32 angle;
    s32 digit;
    s32 x;
    s32 y;
    *data_0213b890.screen.work->model.resource->texture = *data_0213b890.model.resource->texture;
    data_0213b890.screen.work->model.angle              = data_0213b890.model.angle;
    func_020f8630(data_0213b890.screen.work->model.resource->material, 0, data_0213b890.screen.work->frame);
    func_020f85a0(data_0213b890.screen.work->model.resource->material, 0, data_0213b890.screen.work->frame);
    func_020c3764(&data_0213bae8);
    func_020c3764(&data_0213b890.screen.work->model);
    sprite.palette = 0;
    sprite.angle   = 0;
    sprite.mode    = 0;
    sprite.image   = data_0213b890.screen.work->tries + 3;
    sprite.x       = 0xE0;
    sprite.y       = 11;
    func_020062ac(0, &sprite);
    sprite.image = 10;
    sprite.x     = 13;
    sprite.y     = 12;
    if (data_0213b890.screen.pad0 == 1) {
        sprite.mode++;
        sprite.y += 2;
    }
    func_020062ac(0, &sprite);
    for (i = 0; i < data_0213b890.screen.work->count; i++) {
        angle          = func_020cd348(i);
        digit          = func_020cd394(i, 0);
        x              = 64.8 * _dflt(func_01ff8000(angle));
        y              = 64.8 * _dflt(func_01ff8010(angle));
        sprite.x       = 0x80 - (s16) (x >> 12);
        sprite.y       = 0x60 - (s16) (y >> 12);
        sprite.image   = 0;
        sprite.mode    = 0;
        sprite.palette = 2;
        func_020062ac(0, &sprite);
        sprite.mode    = digit;
        sprite.palette = 1;
        sprite.image   = 1;
        func_020062ac(0, &sprite);
        sprite.mode  = data_0213b890.screen.work->shown[i];
        sprite.image = 2;
        func_020062ac(0, &sprite);
    }
    func_020c0110(data_0213b890.screen.work->cursorA);
    func_020c0110(data_0213b890.screen.work->cursorB);
}
