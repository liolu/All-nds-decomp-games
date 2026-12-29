/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u8 data_0212595c[];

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
    u64 x;
    u64 mul;
    u64 add;
} Random;
extern Random data_027e0064;
static inline u32 Rand(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}
extern u8 data_02143cc0[];
void func_020c601c(void) {
    u8 letter;
    data_0213b890.title->talk->state++;
    letter =
        ((Line *) (data_0213b890.title->talk->position + (u32) data_0213b890.title->lines))[data_0213b890.title->talk->line]
            .text[0];
    if (letter == 0) {
        data_0213b890.title->talk->state  = 3;
        data_0213b890.title->faceA->mouth = 0x46;
    } else {
        s32 side;
        u8 next;
        letter = data_0212595c[letter];
        side   = letter & 0x80;
        if (side) {
            data_0213b890.title->faceB->mouth = (letter & 0x7F) | 0x40;
        } else {
            data_0213b890.title->faceA->mouth = (letter & 0x7F) | 0x40;
        }
        next = data_0212595c[((Line *) (data_0213b890.title->talk->position +
                                        (u32) data_0213b890.title->lines))[data_0213b890.title->talk->line]
                                 .text[2]];
        if (data_02143cc0[0xF4D] == 1) {
            data_0213b890.title->talk->timer = side == (next & 0x80) ? 13 : 6;
        } else {
            data_0213b890.title->talk->timer = (Rand() & 15) + 10;
        }
    }
}
