/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u8 data_02125b64[];

typedef struct {
    s8 lamps[2];
    u8 mode;
    u8 unk_03;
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
extern const u8 data_02125b74[][4];
s32 func_020c9c7c(void);
void func_020c0110(void *arg0);
void func_020c9d44(void) {
    Sprite sprite;
    unsigned int i;
    sprite.palette = 0;
    sprite.angle   = 0;
    sprite.mode    = 0;
    for (i = 0; i < 2; i++) {
        sprite.x     = data_02125b74[i][0];
        sprite.y     = data_02125b74[i][1];
        sprite.image = data_02125b64[i];
        if (i == 1 && data_0213b890.screen.slot == 1) {
            sprite.image = 0x19;
        }
        if (*(s8 *) (i + (u32) data_0213b890.screen.work->lamps) == 1) {
            sprite.image -= func_020c9c7c();
        }
        if (*(s8 *) (i + (u32) data_0213b890.screen.work->lamps) != -1) {
            func_020062ac(0, &sprite);
        }
    }
    func_020c0110(data_0213b890.screen.work->cursorA);
    func_020c0110(data_0213b890.screen.work->cursorB);
}
