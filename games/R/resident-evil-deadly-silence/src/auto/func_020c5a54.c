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
typedef struct {
    s32 v[3];
} Position;
extern const Position data_02125a30[];
void func_020c4dd8(Quad *quad);
void func_020c4da4(Quad *quad, const Position *position);
void func_020c83d8(Quad *quad, void *texture);
void func_020c5a54(void) {
    Glow *glow = data_0213b890.title->glows;
    s16 i;

    func_020c4dd8(&data_0213b890.title->quad);
    data_0213b890.title->quad.layer = 5;
    for (i = 0; i < 3; i++) {
        if (glow->active == 0 || glow->alpha == 0) {
            glow++;
            continue;
        }
        func_020c4da4(&data_0213b890.title->quad, &data_02125a30[glow->kind]);
        data_0213b890.title->quad.layer += i;
        data_0213b890.title->quad.id    = 15 - glow->kind;
        data_0213b890.title->quad.alpha = glow->alpha / 4;
        if (data_0213b890.title->quad.alpha == 0) {
            data_0213b890.title->quad.alpha = 1;
        }
        func_020c83d8(&data_0213b890.title->quad, data_0213b890.title->textureB);
        glow++;
    }
}
