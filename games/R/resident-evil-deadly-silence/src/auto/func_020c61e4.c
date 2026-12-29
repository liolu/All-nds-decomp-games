/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 kind;
    u8 active;
    u8 unk_05[9];
    u8 flags;
    u8 phase;
    s16 alpha;
    s16 step;
    u8 unk_14[8];
} Glow;

typedef struct {
    u8 pad0;
    u8 kind;
    s16 x;
    s16 y;
    u8 text[12];
} Line;

typedef struct {
    u8 pad0;
    u8 state;
    s16 unk_02;
    s32 position;
    u8 unk_08[8];
    s16 timer;
    s16 line;
} Talk;

typedef struct {
    s32 pad0;
    s16 x;
    s16 y;
    s16 layer;
    s16 u;
    s16 v;
    s16 angle;
    s16 width;
    s16 height;
    u8 unk_14[7];
    u8 alpha;
    u8 unk_1c[10];
    u8 id;
} Quad;

typedef struct {
    u8 *pad0[3];
    void *material;
} Resource;

typedef struct {
    Resource *resource;
    u8 unk_04[6];
    u8 mouth;
    u8 unk_0b[0x25];
    u8 matrix[0x30];
} Face;

typedef struct {
    u8 pad0[0x10];
    s16 mode;
    s16 fade;
    u8 unk_14[4];
    Face *faceA;
    Face *faceB;
    u8 unk_20;
    s8 choice;
    u8 unk_22[0x27];
    u8 next;
    u8 unk_4a[2];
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
    u8 pad100[8];
    u8 textureA[12];
    u8 textureB[12];
    Quad quad;
} Title;

typedef struct {
    u8 pad0[0x4C];
    Title *title;
} Work;

extern Work data_0213b890;
extern f64 _dflt(s32 value);
void func_020c61e4(void) {
    Glow *glow = data_0213b890.title->glow;
    if (glow->flags & 0x80) {
        glow->alpha = _dflt(glow->alpha) - 12.0;
        if (data_0213b890.title->glow->alpha <= 0) {
            data_0213b890.title->glow->phase++;
            data_0213b890.title->glow->alpha  = 1;
            data_0213b890.title->glow->flags  = 0;
            data_0213b890.title->glow->phase  = 0;
            data_0213b890.title->glow->active = 0;
        }
    } else {
        f64 alpha = _dflt(glow->alpha);
        alpha += 12.0;
        glow->alpha = alpha;
        if (data_0213b890.title->glow->alpha >= 0x7F) {
            data_0213b890.title->glow->phase++;
            data_0213b890.title->glow->alpha = 0x7F;
            data_0213b890.title->glow->step  = 0;
            data_0213b890.title->glow->flags = 0;
            data_0213b890.title->glow->phase = 0;
        }
    }
}
