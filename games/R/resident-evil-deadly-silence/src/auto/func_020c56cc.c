/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 kind;
    u8 active;
    u8 unk_05;
    s16 x;
    s16 y;
    u8 unk_0a[4];
    u8 flags;
    u8 phase;
    s16 alpha;
    s16 step;
    u8 unk_14[8];
} Glow;

typedef struct {
    u8 active;
    u8 kind;
    s16 x;
    s16 y;
    u8 text[8];
    u8 unk_0e;
    u8 selected;
    u8 unk_10[2];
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
void func_020c4dd8(Quad *quad);
void func_020c83d8(Quad *quad, void *texture);

void func_020c56cc(void) {
    s32 x;
    s32 y;
    Line *line;
    u8 i;
    u8 j;
    u8 kind;
    Quad quad;
    s32 row;
    s32 letter;
    Title *title = data_0213b890.title;

    if (title->glows[0].alpha / 4 != 0 && title->glows[0].kind == 0 && title->glows[0].active != 0 &&
        title->lines[1].active == 0) {
        func_020c4dd8(&title->quad);
        data_0213b890.title->quad.layer  = 3;
        data_0213b890.title->quad.u      = 100;
        data_0213b890.title->quad.v      = 12;
        data_0213b890.title->quad.x      = -0x4A;
        data_0213b890.title->quad.y      = -0x2A;
        data_0213b890.title->quad.width  = 100;
        data_0213b890.title->quad.height = 80;
        data_0213b890.title->quad.alpha  = data_0213b890.title->glows[0].alpha / 4;
        func_020c83d8(&data_0213b890.title->quad, data_0213b890.title->textureB);
    }
    line = data_0213b890.title->lines;
    func_020c4dd8(&data_0213b890.title->quad);
    data_0213b890.title->quad.layer = 1;
    data_0213b890.title->quad.u     = 13;
    data_0213b890.title->quad.v     = 12;
    for (i = 0; i < 2; i++, line++) {
        kind = line->kind;
        if (line->active != 0 && data_0213b890.title->glows[kind].active != 0 && data_0213b890.title->glows[kind].flags == 0 &&
            data_0213b890.title->glows[kind].alpha != 0) {
            x = data_0213b890.title->glows[kind].x;
            y = data_0213b890.title->glows[kind].y;
            x += 0x11;
            y += 0xE;
            data_0213b890.title->quad.x = x + line->x * 8;
            data_0213b890.title->quad.y = y + line->y * 16;
            for (j = 0; j < 8; j++) {
                if (line->text[j] != 0) {
                    letter = line->text[j] - 1;
                    row    = (u32) (u8) letter >> 4;
                    if ((u16) row != 0 && line->selected == 0) {
                        data_0213b890.title->quad.y -= 3;
                    }
                    data_0213b890.title->quad.width  = (u16) (((u8) letter & 0xF) * 13) + 0x18;
                    data_0213b890.title->quad.height = (u16) row * 11;
                    if (line->selected != 0) {
                        data_0213b890.title->quad.pad0  = data_0213b890.title->glows[kind].step != 0 ? 0x41000000 : 0x01000000;
                        data_0213b890.title->quad.layer = 3;
                        data_0213b890.title->quad.u     = 13;
                        data_0213b890.title->quad.v     = 11;
                        data_0213b890.title->quad.width = 182;
                        data_0213b890.title->quad.height = 12;
                    }
                    quad = data_0213b890.title->quad;
                    func_020c83d8(&quad, data_0213b890.title->textureB);
                    if ((u16) row != 0 && line->selected == 0) {
                        data_0213b890.title->quad.y += 3;
                    }
                }
                data_0213b890.title->quad.x += 16;
            }
        }
    }
}
