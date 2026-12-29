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
void func_020c5d34(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_020c5da8(s32 index);
void func_020b82fc(s32 arg0);
void func_020c6ea0(void) {
    data_0213b890.title->mode--;
    if (data_0213b890.title->mode == 0) {
        data_0213b890.b22++;
        data_0213b890.b23          = 0;
        data_0213b890.title->flags = 1;
        func_020c5d34(2, -0x90, -0x68, 2);
        data_0213b890.title->glows[2].active  = 1;
        data_0213b890.title->glows[2].flags   = 1;
        data_0213b890.title->glows[3].flags   = 1;
        data_0213b890.title->lines[0].shown   = 1;
        data_0213b890.title->lines[0].kind    = 2;
        data_0213b890.title->lines[0].x       = 12;
        data_0213b890.title->lines[0].y       = 3;
        data_0213b890.title->lines[0].text[9] = 1;
        func_020c5da8(0);
        data_0213b890.title->line.text[0]    = 0;
        data_0213b890.title->line.shown      = 0;
        data_0213b890.title->glows[3].active = 1;
        data_0213b890.title->glows[3].delay  = 0;
        data_0213b890.title->message         = 0x85;
        data_0213b890.title->s4              = 1;
        data_0213b890.title->s8              = 0;
        data_0213b890.title->mode            = 0;
        func_020b82fc(0x81);
        data_0213b890.title->faceA->mouth = 0x47;
        data_0213b890.title->faceB->mouth = 0x47;
    }
}
