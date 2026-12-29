/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 kind;
    u8 active;
    u8 looping;
    u8 unk_06[8];
    u8 flags;
    u8 phase;
    s16 alpha;
    s16 step;
    u8 unk_14[4];
    s16 delay;
    u8 unk_1a[2];
} Glow;

typedef struct {
    u8 shown;
    u8 kind;
    s16 x;
    s16 y;
    u8 text[12];
} Line;

typedef struct {
    u8 unk_00;
    u8 state;
    s16 unk_02;
    s32 position;
    u8 unk_08[8];
    s16 timer;
    s16 line;
} Talk;

typedef struct {
    s32 color;
    s16 x;
    s16 y;
    s16 layer;
    s16 u;
    s16 v;
    s16 angle;
    s16 width;
    s16 height;
    s16 offsetX;
    s16 offsetY;
    u8 red;
    u8 green;
    u8 blue;
    u8 alpha;
    s16 s1C;
    s16 s1E;
    s16 scaleX;
    s16 scaleY;
    s16 rotation;
    u8 id;
} Quad;

typedef struct {
    u8 pad0[0xA];
    u8 mouth;
    u8 unk_0b[0x25];
    u8 matrix[0x30];
} Face;

typedef struct {
    s32 s0;
    s32 s4;
    s32 s8;
    s32 sC;
    s16 mode;
    s16 fade;
    s16 s14;
    s16 s16_;
    Face *faceA;
    Face *faceB;
    s8 input;
    s8 choice;
    u8 unk_22[2];
    u8 state;
    u8 unk_25[0x11];
    s16 s36;
    u8 unk_38[0x11];
    u8 next;
    u8 b4A;
    u8 b4B;
    u8 flags;
    u8 red;
    u8 green;
    u8 blue;
    Glow glows[4];
    Glow *glow;
    Line lines[2];
    Line line;
    u8 padFA[2];
    Talk *talk;
    s16 message;
    s16 s102;
    u8 pad104[4];
    u8 textureA[12];
    u8 textureB[12];
    Quad quad;
} Title;

typedef struct {
    u8 pad0[0x1D];
    u8 page;
    u8 slot;
    u8 blink;
    u8 step;
    u8 sub;
    u8 b22;
    u8 b23;
    u8 unk_24[8];
    s32 choice;
    u8 unk_30[0x1C];
    Title *title;
} Work;

extern Work data_0213b890;
s32 func_020c4e1c(s32 speed, u8 next);
void func_020c65c0(void) {
    u8 i;
    switch (data_0213b890.b23) {
        case 0:
            data_0213b890.b23++;
            for (i = 0; i < 4; i++) {
                if (data_0213b890.title->glows[i].active != 0) {
                    data_0213b890.title->glows[i].flags = 0x81;
                } else {
                    data_0213b890.title->glows[i].flags = 0;
                }
            }
            data_0213b890.title->line.shown       = 0;
            data_0213b890.title->lines[0].text[0] = 0x13;
            data_0213b890.title->lines[0].text[1] = 8;
            data_0213b890.title->lines[0].text[2] = 0x15;
            data_0213b890.title->lines[0].text[3] = 0x14;
            data_0213b890.title->lines[0].text[4] = 0;
            data_0213b890.title->state            = 1;
            data_0213b890.title->s36              = 0;
            data_0213b890.title->s102             = 0;
            data_0213b890.title->message          = 0x84;
            break;
        case 1:
            if (data_0213b890.title->state == 0) {
                data_0213b890.title->fade = 0;
                data_0213b890.b23++;
                data_0213b890.title->flags = 3;
            }
            break;
        case 2:
            func_020c4e1c(8, 0);
            if (data_0213b890.title->fade != 0 && data_0213b890.title->glows[0].flags == 0 &&
                data_0213b890.title->glows[1].flags == 0 && data_0213b890.title->glows[2].flags == 0 &&
                data_0213b890.title->glows[3].flags == 0) {
                data_0213b890.title->glows[0].active = 0;
                data_0213b890.title->glows[1].active = 0;
                data_0213b890.title->glows[2].active = 0;
                data_0213b890.title->glows[3].active = 0;
                data_0213b890.b22++;
                data_0213b890.title->next        = 0;
                data_0213b890.title->quad.scaleX = 0x1000;
                data_0213b890.title->quad.scaleY = 0x1000;
                data_0213b890.title->mode        = 0x1000;
                data_0213b890.title->flags       = 0;
            }
            break;
    }
}
