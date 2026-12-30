/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 pad0[0x50];
    u8 cursor;
} Task;

typedef struct {
    u8 icon[2];
    u8 x;
    u8 y;
    u8 kind;
} Button;

typedef struct {
    Button v[2];
} Buttons;

typedef struct {
    u8 v[2][5];
} Rows;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA[3];
} Sprite;

extern Task data_0213b890;
void func_020062ac(s32, Sprite *);
extern Buttons data_0212e7a0;

void func_0208e330(void) {
    Buttons buttons = data_0212e7a0;
    Sprite sprite;
    s32 i;

    sprite.unk4 = 0;
    for (i = 0; i < 2; i++) {
        sprite.unk2 = 2;
        sprite.unk3 = buttons.v[i].icon[i == data_0213b890.cursor];
        sprite.unk6 = buttons.v[i].x;
        sprite.unk8 = buttons.v[i].y;
        sprite.unk0 = buttons.v[i].kind;
        func_020062ac(1, &sprite);
    }
}
