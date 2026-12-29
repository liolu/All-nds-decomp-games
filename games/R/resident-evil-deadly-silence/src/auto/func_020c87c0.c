/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u8 data_02125940[];
extern const u8 data_02125888[];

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
void func_020c3c0c(void *screen, void (*draw)(void), void (*leave)(void), s32 size);
void func_020c5bd8(void);
void func_020c8c24(void);
void func_0200f7f0(s32 arg0);
void func_0200f6e0(s32 arg0);
void func_02003a0c(s32 arg0);
void func_020038b8(const void *arg0);
s32 func_02005fcc(const void *arg0);
u8 func_02076dc8(s32 arg0, void *arg1);
u8 func_02076b74(s32 arg0);
void func_020c01dc(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_020c5cd0(void);
void func_02003560(s32 arg0, s32 arg1);
void func_020c86d4(void);
void func_020c8594(void);
void func_02013638(s32 arg0, s32 arg1, const void *arg2);
void func_020c01c0(void);
void func_020c36b8(s32 arg0, s32 arg1);
void func_0206fcf8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern u8 data_0213b8ac[];
extern u8 data_02143cc0[];
extern const u8 data_02125a78[];
void func_020c87c0(void) {
    u8 i;
    func_020c3c0c(data_0213b8ac, func_020c5bd8, func_020c8c24, sizeof(Title));
    data_02143cc0[0xE] = 1;
    *(volatile u16 *) 0x04000304 |= 0x8000;
    func_0200f7f0(5);
    func_0200f6e0(3);
    func_02003a0c(4);
    func_02003a0c(5);
    func_02003a0c(6);
    func_02003a0c(7);
    func_020038b8(data_02125940);
    func_02005fcc(data_02125888);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x100;
    *(volatile u32 *) 0x04001000 &= ~0x1F00;
    data_0213b890.title->textureA[0] = func_02076dc8(0x2A, data_0213b890.title->textureA);
    data_0213b890.title->textureA[1] = func_02076b74(0x2A);
    data_0213b890.title->textureB[0] = func_02076dc8(0x29, data_0213b890.title->textureB);
    data_0213b890.title->textureB[1] = func_02076b74(0x29);
    func_020c01dc(data_0213b890.title->cursorA, 0, 2, 0x8B, 0);
    func_020c01dc(data_0213b890.title->cursorB, 2, 3, 0x81, 1);
    data_0213b890.draw = func_020c5cd0;
    func_02003560(4, 0);
    func_020c86d4();
    func_020c8594();
    data_0213b890.title->b4B        = 0;
    data_0213b890.title->line.shown = 0;
    for (i = 0; i < 4; i++) {
        data_0213b890.title->glows[i].active = 0;
        data_0213b890.title->glows[i].flags  = 0;
        data_0213b890.title->glows[i].alpha  = 0;
        data_0213b890.title->glows[i].alpha  = 0;
        data_0213b890.title->glows[i].speed  = 0;
    }
    data_0213b890.title->glows[3].speed = 1;
    for (i = 0; i < 2; i++) {
        data_0213b890.title->lines[i].shown = 0;
    }
    data_0213b890.title->blue  = 0x80;
    data_0213b890.title->green = data_0213b890.title->blue;
    data_0213b890.title->red   = data_0213b890.title->green;
    func_02013638(0, 0, data_02125a78);
    data_0213b890.title->input = -1;
    func_020c01c0();
    data_0213b890.step          = 1;
    data_0213b890.title->choice = -1;
    func_020c36b8(0x99, 0);
    data_02143cc0[0xE] = 0;
    func_0206fcf8(4, 2, 0, 0x100);
}
