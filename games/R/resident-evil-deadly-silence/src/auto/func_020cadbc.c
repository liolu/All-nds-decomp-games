/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u8 data_02125d00[];

typedef struct {
    u8 lamps[5];
    s8 delay;
    s8 choice;
    u8 unk_07;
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
    u8 pad7[0xF];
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
    u8 image;
    u8 unk_01;
    u8 palette;
    u8 mode;
    u16 angle;
    s16 x;
    u16 y;
    u8 unk_0a[2];
} Sprite;

void func_020062ac(s32 layer, Sprite *sprite);
void func_020c0110(void *arg0);
s32 func_020caf9c(void);
extern const u8 data_02125d4c[][4];
void func_020cadbc(void) {
    Sprite sprite;
    u8 i;
    sprite.palette = 0;
    sprite.angle   = 0;
    sprite.image   = 0;
    for (i = 0; i < 5; i++) {
        sprite.x    = data_02125d00[i];
        sprite.y    = 0x2C;
        sprite.mode = 0;
        if (data_0213b890.screen.group == 0) {
            if (data_0213b890.screen.step == 2) {
                if (data_0213b890.screen.work->lamps[i] != 0) {
                    sprite.mode = 1;
                }
            } else {
                if (data_0213b890.screen.work->lamps[i] != 0) {
                    sprite.mode = 1;
                    data_0213b890.screen.work->lamps[i]--;
                }
            }
        } else {
            if (data_0213b890.screen.work->lamps[i] != 0) {
                sprite.mode = 1;
                data_0213b890.screen.work->lamps[i]--;
            }
        }
        func_020062ac(1, &sprite);
    }
    sprite.image = 1;
    for (i = 0; i < 5; i++) {
        sprite.x = data_02125d4c[i][0];
        sprite.y = data_02125d4c[i][1];
        if (data_0213b890.screen.slot & (1 << i)) {
            sprite.mode = 1;
            sprite.y += 2;
        } else {
            sprite.mode = 0;
        }
        sprite.palette = 3;
        func_020062ac(1, &sprite);
    }
    sprite.image = data_0213b890.screen.group;
    sprite.x     = 0x79;
    sprite.y     = 8;
    sprite.mode  = 6;
    if (func_020caf9c() == 0 && data_0213b890.screen.group == 0 && data_0213b890.screen.work->delay <= 0) {
        sprite.mode++;
    }
    sprite.palette = 0;
    func_020062ac(0, &sprite);
    func_020c0110(data_0213b890.screen.work->cursorA);
    func_020c0110(data_0213b890.screen.work->cursorB);
}
