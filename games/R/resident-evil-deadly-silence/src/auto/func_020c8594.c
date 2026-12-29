/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const s32 data_021258a0[];
extern const s32 data_02125898[];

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
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
typedef struct {
    u8 pad0[8];
    u8 b8;
    u8 model;
    u8 mouth;
    u8 bB;
    s32 sC;
    s32 s10;
    u8 unk_14[0x1C];
    Vec3 position;
    u8 pad3C[8];
    s16 s44;
} Actor;
typedef struct {
    u8 pad0[0x850];
    s32 s850;
} Player;
extern u8 data_02143cc0[];
extern const Vec3 data_021259e8[];
extern const Vec3 data_021259d0[];
extern s32 data_0212e964;
extern Player data_02147cc0;
Actor *func_02053e90(s32 arg0);
void func_020c8594(void) {
    const s32 *models;
    const Vec3 *positions;
    Actor *actor;
    if ((data_02143cc0[0xF4D] & 3) == 1) {
        models    = data_021258a0;
        positions = data_021259e8;
    } else {
        models    = data_02125898;
        positions = data_021259d0;
    }
    actor                             = func_02053e90(0xFF);
    actor->b8                         = 1;
    actor->mouth                      = 0x80;
    actor->model                      = models[0];
    actor->s44                        = 0;
    actor->position.x                 = positions[0].x;
    actor->position.y                 = positions[0].y;
    actor->position.z                 = positions[0].z;
    actor->bB                         = 1;
    actor->sC                         = data_0212e964;
    actor->s10                        = data_02147cc0.s850;
    data_0213b890.title->faceA        = (Face *) actor;
    actor                             = func_02053e90(0xFF);
    actor->b8                         = 1;
    actor->mouth                      = 0x80;
    actor->model                      = models[1];
    actor->s44                        = 0;
    actor->position.x                 = positions[1].x;
    actor->position.y                 = positions[1].y;
    actor->position.z                 = positions[1].z;
    actor->bB                         = 1;
    actor->sC                         = data_0212e964;
    actor->s10                        = data_02147cc0.s850;
    data_0213b890.title->faceB        = (Face *) actor;
    data_0213b890.title->faceA->mouth = 0x40;
    data_0213b890.title->faceB->mouth = 0x40;
}
