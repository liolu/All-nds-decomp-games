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
void func_02003d2c(void);
void func_020c56cc(void);
void func_020c5428(void);
void func_020c5a54(void);
void func_020c51ac(void);
void func_020c525c(void);
void func_020c5040(void);
void func_02071534(void *arg0);
void func_020f4c48(s32 x, s32 y, s32 z);
void func_020f86e8(void *arg0, s32 arg1, s32 arg2);
void func_01ffa348(Face *arg0);
void func_02003488(void);
void func_020c5bd8(void) {
    func_02003d2c();
    func_020c56cc();
    func_020c5428();
    func_020c5a54();
    func_020c51ac();
    func_020c525c();
    func_020c5040();
    if (data_0213b890.title->faceA != 0 && data_0213b890.title->faceA->resource != 0) {
        func_02071534(data_0213b890.title->faceA->matrix);
        func_020f4c48(0, 0x5AD6, 0);
        func_020f86e8(data_0213b890.title->faceA->resource->material, 0, 0x400);
        func_01ffa348(data_0213b890.title->faceA);
        func_02071534(data_0213b890.title->faceB->matrix);
        func_020f4c48(0, 0x5AD6, 0);
        func_020f86e8(data_0213b890.title->faceB->resource->material, 0, 0x400);
        func_01ffa348(data_0213b890.title->faceB);
        func_02003488();
    }
}
