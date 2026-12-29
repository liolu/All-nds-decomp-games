/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 w[3];
} Vec;

typedef struct Model {
    u8 unk_00[0xc];
    void *data;        /* 0x0c */
    s32 *anim;         /* 0x10 */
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
    s32 m[8];
} Mtx;

typedef struct {
    Obj obj0;          /* 0x000 */
    Obj obj1;          /* 0x020 */
    u8 anim;           /* 0x040 */
    u8 act;            /* 0x041 */
    u8 actStep;        /* 0x042 */
    u8 unk43;
    u8 state;          /* 0x044 */
    u8 step;           /* 0x045 */
    u8 unk46[2];
    u8 unk48[0x24];    /* 0x048 */
    Mtx boxes[4];      /* 0x06c */
    u8 combo;          /* 0x0ec */
    u8 unked;
    u16 power;         /* 0x0ee */
    u16 total;         /* 0x0f0 */
    u16 rounds;        /* 0x0f2 */
    u8 wait;           /* 0x0f4 */
    u8 unkf5;
    u8 unkf6;          /* 0x0f6 */
    u8 unkf7;          /* 0x0f7 */
    u8 unkf8[2];
    s8 unkfa;          /* 0x0fa */
    u8 unkfb;
    Sprite sprite;     /* 0x0fc */
} Work;

typedef struct {
    Vec dir;           /* 0x0 */
    u16 color;         /* 0xc */
} Light;

typedef struct {
    u8 unk_00[5];
    u8 stage;          /* 0x05 */
    u8 unk_06[0x16];
    u8 action;         /* 0x1c */
    u8 unk_1d[2];
    u8 request;        /* 0x1f */
    u8 unk_20[4];
    u8 mode;           /* 0x24 */
    u8 delay;          /* 0x25 */
    u8 unk_26[0x26];
    Work *work;        /* 0x4c */
    u8 unk_50[0x1c8];
    Light lights[4];   /* 0x218 */
    Obj obj;           /* 0x258 */
} Global;

extern Global data_0213b890;

void func_020d0bf8(void) {
    switch (data_0213b890.work->anim) {
        case 1:
            if (data_0213b890.work->obj1.model->anim[0] < 0xD000) {
                data_0213b890.work->obj1.model->anim[0] += 0x1000;
            }
            break;
        case 2:
            if (data_0213b890.work->obj1.model->anim[0] < 0x46000) {
                data_0213b890.work->obj1.model->anim[0] += 0x1000;
            }
            break;
        case 4:
            if (data_0213b890.work->obj1.model->anim[0] < 0x5A000) {
                data_0213b890.work->obj1.model->anim[0] += 0x1000;
            }
            break;
        case 0:
            if (data_0213b890.work->obj1.model->anim[0] < 0x46000) {
                data_0213b890.work->obj1.model->anim[0] += 0x1000;
            } else {
                data_0213b890.work->obj1.model->anim[0] = 0;
            }
            break;
        case 3:
            if (data_0213b890.work->obj1.model->anim[0] < 0x28000) {
                data_0213b890.work->obj1.model->anim[0] += 0x1000;
            }
            break;
    }
}
