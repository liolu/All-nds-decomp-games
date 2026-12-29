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

extern Vec data_021264e0;
extern Vec data_021264ec;
extern Vec data_021264f8;
extern Vec data_02126504;
extern Vec data_0213baa8;
extern Vec data_0213bab8;
extern Vec data_0213bac8;
extern Vec data_0213bad8;
void func_020fec68(Vec *src, Vec *dst);
void func_020f8438(void *data, s32 color);
void func_020f86e8(void *data, s32 a, s32 b);

void func_020d1964(void) {
    u8 i;

    for (i = 0; i < 4; i++) {
        data_0213b890.lights[i].color = 0x7FFF;
    }
    data_0213baa8 = data_021264e0;
    func_020fec68(&data_0213baa8, &data_0213baa8);
    data_0213bab8 = data_021264ec;
    func_020fec68(&data_0213bab8, &data_0213bab8);
    data_0213bac8 = data_021264f8;
    func_020fec68(&data_0213bac8, &data_0213bac8);
    data_0213bad8 = data_02126504;
    func_020fec68(&data_0213bad8, &data_0213bad8);
    func_020f8438(data_0213b890.obj.model->data, 0x7FFF);
    func_020f86e8(data_0213b890.obj.model->data, 1, 0x40);
    func_020f8438(data_0213b890.work->obj0.model->data, 0x7FFF);
    func_020f86e8(data_0213b890.work->obj0.model->data, 1, 0x40);
    func_020f8438(data_0213b890.work->obj1.model->data, 0x7FFF);
    func_020f86e8(data_0213b890.work->obj1.model->data, 1, 0x40);
}
