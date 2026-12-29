/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_021263a4[];
extern u8 data_021263b4[];
extern u8 data_021263ac[];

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

typedef struct {
    s32 z;             /* 0x00 */
    s32 y;             /* 0x04 */
    s32 x;             /* 0x08 */
    s16 rotX;          /* 0x0c */
    s16 rotY;          /* 0x0e */
    s16 rotZ;          /* 0x10 */
    s32 scale;         /* 0x14 */
} Place;

typedef struct {
    u8 unk_00[0xe];
    u8 busy;           /* 0x0e */
    u8 unk_0f[0x61];
    void *unk70;       /* 0x70 */
    void *unk74;       /* 0x74 */
} System;

typedef struct {
    u8 unk_00[0x6c];
    s16 rotX;          /* 0x6c */
    s16 rotY;          /* 0x6e */
} Rot;

extern System data_02143cc0;
extern u8 data_0213b8ac[];
extern Obj data_0213bae8;
extern u8 data_0213be00[];
extern Place data_02126480[];
extern Rot data_0213ba90;
extern u8 data_0213ba84[];
void func_020d1040(void);
void func_020d08d0(void);
void func_020b72ec();
void func_0200f768();
void func_02003a0c();
void func_020038b8();
void func_02005fcc();
void func_020c3c0c();
void func_020c01dc();
void func_020a04f0(Obj *obj, u16 id);
void func_02076f18();
s32 func_020b39e4();
void func_020d0cbc();
void func_020d1964();
void func_02003cb8();
void func_020b9cfc();
void func_020d0fd4();
void func_020c36b8();
void func_020c4798();
void func_0206fcf8();

void func_020d1acc(void) {
    u8 stage;
    u8 place;

    data_02143cc0.busy = 1;
    func_020b72ec(40);
    func_0200f768(6);
    func_02003a0c(0);
    func_02003a0c(1);
    func_02003a0c(2);
    func_02003a0c(3);
    func_020038b8(data_021263a4);
    func_02005fcc(data_021263b4);
    func_020c3c0c(data_0213b8ac, func_020d1040, func_020d08d0, sizeof(Work));
    func_020c01dc(&data_0213b890.work->sprite, 1, 0, 11, 0);
    func_020a04f0(&data_0213bae8, 0x1A6);
    func_02076f18(data_0213b890.obj.model, 0x21, 0);
    func_020a04f0(&data_0213b890.work->obj0, 0x1A7);
    stage = data_0213b890.stage;
    if (func_020b39e4(data_0213be00, 0x6F) != 0) {
        stage += 2;
    } else if (func_020b39e4(data_0213be00, 0x70) != 0) {
        stage += 4;
    }
    func_020a04f0(&data_0213b890.work->obj1, data_021263ac[stage]);
    func_020d0cbc(1);
    func_020d1964();
    data_0213b890.obj.y            = data_02126480[0].y;
    data_0213b890.obj.x            = data_02126480[0].x;
    data_0213ba90.rotX             = data_02126480[0].rotX;
    data_0213ba90.rotY             = data_02126480[0].rotY;
    data_0213b890.obj.scale        = data_02126480[0].scale;
    data_0213b890.work->obj0.z     = data_02126480[1].z;
    data_0213b890.work->obj0.rotX  = data_02126480[1].rotX;
    data_0213b890.work->obj0.rotY  = data_02126480[1].rotY;
    data_0213b890.work->obj0.rotZ  = data_02126480[1].rotZ;
    data_0213b890.work->obj0.scale = data_02126480[1].scale;
    place                          = data_0213b890.stage + 2;
    data_0213b890.work->obj1.y     = data_02126480[place].y;
    data_0213b890.work->obj1.x     = data_02126480[place].x;
    data_0213b890.work->obj1.rotX  = data_02126480[place].rotX;
    data_0213b890.work->obj1.rotY  = data_02126480[place].rotY;
    data_0213b890.work->obj1.scale = data_02126480[place].scale;
    func_02003cb8(data_0213ba84, data_0213b890.work->unk48);
    data_02143cc0.unk74        = data_0213b890.work->unk48;
    data_02143cc0.unk70        = data_0213ba84;
    data_0213b890.request      = 0;
    data_0213b890.work->rounds = 30;
    data_0213b890.work->wait   = 75;
    func_020b9cfc();
    data_0213b890.work->unkf6 = 0xD2;
    data_0213b890.work->unkf7 = 0x28;
    data_0213b890.work->unkfa = -1;
    func_020d0fd4();
    func_020c36b8(0xBA, 0);
    *(volatile u16 *) 0x04000008 = (*(volatile u16 *) 0x04000008 & ~3) | 1;
    *(volatile u16 *) 0x0400000A = *(volatile u16 *) 0x0400000A & ~3;
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1300;
    func_020c4798(1);
    func_0206fcf8(0, 2, 0, 0x80);
    data_02143cc0.busy = 0;
}
