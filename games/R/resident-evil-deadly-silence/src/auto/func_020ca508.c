/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u8 data_02125c44[];
extern const u8 data_02125c6c[][3];

typedef struct {
    u8 state;
    u8 timer;
} Key;

typedef struct {
    u8 mode;
    u8 cursor;
    u8 slots[9];
    u8 unk_0b;
    u8 lights[6];
    Key keys[13];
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
void func_020c0110(void *arg0);
extern const u8 data_02125ccc[][4];
void func_020ca508(void) {
    Sprite sprite;
    u32 i;
    u8 mode;
    u16 y;
    sprite.palette = 0;
    sprite.angle   = 0;
    sprite.mode    = data_0213b890.screen.work->mode;
    sprite.y       = 0x2F;
    for (i = 0; i < 9; i++) {
        u8 image = *(u8 *) (i + (u32) data_0213b890.screen.work->slots);
        if (image != 0x80) {
            sprite.image = image;
            sprite.x     = data_02125c44[i];
            func_020062ac(1, &sprite);
        }
    }
    for (i = 0; data_02125ccc[i][0] != 0xFF; i++) {
        y            = data_02125ccc[i][1];
        mode         = 4;
        sprite.image = i;
        sprite.x     = data_02125ccc[i][0];
        switch (data_0213b890.screen.work->keys[i].state) {
            case 1:
                if (data_0213b890.screen.work->keys[i].timer++ >= 8) {
                    data_0213b890.screen.work->keys[i].state = i < 9 ? 2 : 0;
                }
                y++;
            case 2:
                mode++;
                break;
        }
        sprite.mode = mode;
        sprite.y    = y;
        func_020062ac(0, &sprite);
    }
    if (data_0213b890.screen.work->cursor != 0x80) {
        sprite.image = 14;
        sprite.x     = data_02125c44[data_0213b890.screen.work->cursor] - 5;
        sprite.y     = 0x2B;
        sprite.mode  = 4;
        func_020062ac(0, &sprite);
    }
    for (i = 0; i < 6; i++) {
        sprite.image = data_02125c6c[i][0];
        sprite.x     = data_02125c6c[i][1];
        sprite.y     = data_02125c6c[i][2];
        sprite.mode  = *(u8 *) (i + (u32) data_0213b890.screen.work->lights) + 4;
        func_020062ac(0, &sprite);
    }
    func_020c0110(data_0213b890.screen.work->cursorA);
    func_020c0110(data_0213b890.screen.work->cursorB);
}
