/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 w[3];
} Vec;

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec;

typedef struct {
    s32 flags;         /* 0x00 */
    u8 unk_04[0x24];
    Mtx33 rot;         /* 0x28 */
    Vec pos;           /* 0x4c */
} Node;

typedef struct {
    u8 unk0;
    u8 slot;           /* 0x01 */
} NodeRef;

typedef struct {
    u8 unk_00[4];
    u16 frames;        /* 0x04 */
} AnimData;

typedef struct {
    s32 frame;         /* 0x00 */
    s32 unk04;
    AnimData *data;    /* 0x08 */
} Anim;

typedef struct Model {
    u8 unk_00[0xc];
    void *data;        /* 0x0c */
    Anim *anim;        /* 0x10 */
    NodeRef *ref;      /* 0x14 */
    u8 unk_18[8];
    s32 flags;         /* 0x20 */
    u8 unk_24[0x30];
    Node *nodes;       /* 0x54 */
} Model;

typedef struct {
    Model *model;      /* 0x00 */
    s32 unk04;         /* 0x04 */
    s32 z;             /* 0x08 */
    s32 y;             /* 0x0c */
    s32 x;             /* 0x10 */
    s16 rotX;          /* 0x14 */
    s16 rotY;          /* 0x16 */
    s16 rotZ;          /* 0x18 */
    s32 scale;         /* 0x1c */
} Obj;

typedef struct {
    u8 unk_00[0x18];
} Sprite;
typedef struct {
    Obj obj;           /* 0x00 */
    u8 pad20[2];
    u16 angleB;        /* 0x22 */
    u16 angleA;        /* 0x24 */
    s32 total;         /* 0x28 */
    s32 volume;        /* 0x2c */
    s32 tone;          /* 0x30 */
    s32 height;        /* 0x34 */
    s32 wait;          /* 0x38 */
    u8 changed;        /* 0x3c */
    u8 unk3d[3];
    u16 soundA;        /* 0x40 */
    u16 soundB;        /* 0x42 */
    Sprite sprite0;    /* 0x44 */
    Sprite sprite1;    /* 0x5c */
} Work;

typedef struct {
    u8 unk_00[5];
    u8 stage;          /* 0x05 */
    u8 unk_06[0x1f];
    u8 unk25;          /* 0x25 */
    u8 unk_26[0x26];
    Work *work;        /* 0x4c */
    u8 unk_50[0x208];
    Obj obj;           /* 0x258 */
} Global;

extern Global data_0213b890;

void func_020b7ef0(s32 tone);
void func_020b7f44(s32 tone);
void func_020b7be4(s32 tone, s32 volume);

void func_020d3b28(s32 speed) {
    data_0213b890.work->wait = 5;
    data_0213b890.work->angleA += speed;
    data_0213b890.work->total += speed;
    if (data_0213b890.work->total < 0) {
        data_0213b890.work->total = 0;
    }
    if (speed < 0) {
        if (data_0213b890.work->angleB == 0) {
            if (data_0213b890.work->tone != 5) {
                func_020b7ef0(data_0213b890.work->tone);
                data_0213b890.work->tone = 5;
            }
        } else if (data_0213b890.work->tone != 4) {
            func_020b7f44(4);
            data_0213b890.work->tone = 4;
        }
        speed                    = (s16) -speed;
        data_0213b890.work->wait = -10;
    } else {
        if (data_0213b890.work->tone > 3) {
            data_0213b890.work->tone = 0;
            if (data_0213b890.work->angleB > 0x40) {
                data_0213b890.work->tone = 1;
                if (data_0213b890.work->angleB > 0x80) {
                    data_0213b890.work->tone = 2;
                    if (data_0213b890.work->angleB > 0xC0) {
                        data_0213b890.work->tone = 3;
                    }
                }
            }
            data_0213b890.work->changed = 1;
            func_020b7f44(data_0213b890.work->tone);
        }
        data_0213b890.work->wait = 5;
    }
    data_0213b890.work->volume = 100;
    if (speed > 0x128) {
        data_0213b890.work->volume += (speed - 0x128) / 4 + 1;
        data_0213b890.work->wait = -10;
    } else if (speed < 0x68) {
        data_0213b890.work->volume -= speed / 4 + 1;
        data_0213b890.work->wait = -10;
    }
    if (data_0213b890.work->tone != 5) {
        func_020b7be4(data_0213b890.work->tone, data_0213b890.work->volume);
    }
}
