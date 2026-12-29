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
void func_020c6194(void);
void func_020c6364(void);
void func_020c83d8(Quad *quad, void *texture);
extern void (*const data_02125838[])(void);
void func_020c6794(void) {
    data_02125838[data_0213b890.b22]();
    func_020c6194();
    func_020c6364();
    if (data_0213b890.b22 != 0) {
        data_0213b890.title->quad.color    = 0x5000000;
        data_0213b890.title->quad.red      = 0x80;
        data_0213b890.title->quad.green    = 0x80;
        data_0213b890.title->quad.blue     = 0x80;
        data_0213b890.title->quad.layer    = 6;
        data_0213b890.title->quad.offsetX  = 0;
        data_0213b890.title->quad.offsetY  = 0x1E0;
        data_0213b890.title->quad.s1C      = 0;
        data_0213b890.title->quad.s1E      = 0;
        data_0213b890.title->quad.rotation = 0;
        data_0213b890.title->quad.x        = 0;
        data_0213b890.title->quad.y        = -0x2A;
        data_0213b890.title->quad.width    = 0;
        data_0213b890.title->quad.height   = 0;
        data_0213b890.title->quad.u        = 0x50;
        data_0213b890.title->quad.v        = 0x50;
        func_020c83d8(&data_0213b890.title->quad, 0);
    }
}
