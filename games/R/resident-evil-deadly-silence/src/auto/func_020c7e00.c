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
    s16 speed;
    u8 unk_16[2];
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
    u8 state;
    u8 unk_01;
    u8 phase;
    u8 unk_03[5];
    s32 x;
    s32 y;
    u8 unk_10[4];
    s16 timer;
    u8 unk_16[6];
    u8 width;
    u8 height;
    u16 frame;
    s16 s20;
    s16 s22;
    s16 s24;
    s16 s26;
    s16 scaleX;
    s16 scaleY;
    s16 s2C;
} Logo;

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
    u8 unk_38[0x10];
    u8 b48;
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
    u8 pad148[0x1B0];
    Logo *logo;
    u8 cursorA[0x18];
    u8 cursorB[0x1C];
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
    u8 unk_50[0x28];
    void (*draw)(void);
} Work;

extern Work data_0213b890;
void func_020c9b54(void);
s32 func_020c4e1c(s32 speed, u8 next);
void func_020c83d8(Quad *quad, void *texture);
void func_020c7e00(void) {
    switch (data_0213b890.b23) {
        case 0:
            func_020c9b54();
            if (data_0213b890.title->b48 == 2) {
                data_0213b890.title->next = 1;
                data_0213b890.b23++;
                data_0213b890.title->mode = 0x1E;
            }
            break;
        case 1:
            data_0213b890.title->mode--;
            if (data_0213b890.title->mode == 0) {
                data_0213b890.b23++;
                data_0213b890.title->mode = 0x1E;
                data_0213b890.title->fade = 0;
            }
            break;
        case 2:
            if (func_020c4e1c(8, 2) != 0) {
                data_0213b890.title->mode--;
                if (data_0213b890.title->mode == 0) {
                    data_0213b890.sub++;
                    data_0213b890.b22 = 0;
                }
            }
            break;
    }
    data_0213b890.title->quad.x        = -2;
    data_0213b890.title->quad.y        = -0x2B;
    data_0213b890.title->quad.layer    = 0x802;
    data_0213b890.title->quad.width    = 0;
    data_0213b890.title->quad.height   = 0;
    data_0213b890.title->quad.u        = 0x58;
    data_0213b890.title->quad.v        = 0x4E;
    data_0213b890.title->quad.s1C      = 0;
    data_0213b890.title->quad.s1E      = 0;
    data_0213b890.title->quad.scaleX   = 0x1000;
    data_0213b890.title->quad.scaleY   = 0x1000;
    data_0213b890.title->quad.rotation = 0;
    data_0213b890.title->quad.red      = 0;
    data_0213b890.title->quad.green    = 0;
    data_0213b890.title->quad.blue     = 0;
    func_020c83d8(&data_0213b890.title->quad, 0);
}
