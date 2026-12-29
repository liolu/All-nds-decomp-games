/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 w[3];
} Vec;

typedef struct Model {
    u8 unk_00[0xc];
    void *data;  /* 0x0c */
    s32 *anim;   /* 0x10 */
} Model;

typedef struct {
    u8 unk0;
    u8 slot; /* 0x01 */
} NodeRef;

typedef struct {
    Model *model;      /* 0x00 */
    s32 unk04;         /* 0x04 */
    s32 unk08;         /* 0x08 */
    s32 y;             /* 0x0c */
    s32 x;             /* 0x10 */
    s16 rotX;          /* 0x14 */
    s16 rotY;          /* 0x16 */
    s16 rotZ;          /* 0x18 */
    s16 unk1a;         /* 0x1a */
    s32 unk1c;         /* 0x1c */
    s32 unk20;         /* 0x20 */
    union {
        s32 fx;
        s16 h[2];
    } px;              /* 0x24 */
    union {
        s32 fx;
        s16 h[2];
    } py;              /* 0x28 */
    s32 vx;            /* 0x2c */
    s32 vy;            /* 0x30 */
    u8 weight;         /* 0x34 */
    u8 bounced;        /* 0x35 */
    u8 plate;          /* 0x36 */
    u16 sound;         /* 0x38 */
} Item;

typedef struct {
    u8 unk_00[0x18];
} Sprite;
typedef struct {
    Item items[5];     /* 0x000 */
    s32 plateY[2];     /* 0x12c */
    s32 baseY;         /* 0x134 */
    s32 target;        /* 0x138 */
    s32 angle;         /* 0x13c */
    u8 load[2];        /* 0x140 */
    u8 held;           /* 0x142 */
    u8 count;          /* 0x143 */
    u8 timer;          /* 0x144 */
    u8 stopped;        /* 0x145 */
    u8 pad146[6];
    Sprite sprite0;    /* 0x14c */
    Sprite sprite1;    /* 0x164 */
} Work;
typedef struct {
    Model *model;      /* 0x258 */
    s32 unk25c;        /* 0x25c */
    s32 unk260;        /* 0x260 */
    s32 y;             /* 0x264 */
    s32 x;             /* 0x268 */
    s32 unk26c;        /* 0x26c */
    s32 unk270;        /* 0x270 */
    s32 unk274;        /* 0x274 */
} Obj;

typedef struct {
    u8 unk_00[5];
    u8 stage;          /* 0x05 */
    u8 unk_06[0x18];
    u8 kind;           /* 0x1e */
    u8 unk_1f[2];
    u8 done;           /* 0x21 */
    u8 unk_22[4];
    u16 blink;         /* 0x26 */
    u8 unk_28[4];
    s32 id;            /* 0x2c */
    u8 unk_30[0x1c];
    Work *work;        /* 0x4c */
    u8 unk_50[0x208];
    Obj obj;           /* 0x258 */
} Global;

extern Global data_0213b890;

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    u8 unk_00[0x58];
    s32 flags58;       /* 0x058 */
    u8 unk_5c[0x48];
    Vec posA4;         /* 0x0a4 */
    s32 flagsB0;       /* 0x0b0 */
    u8 padb4[0x48];
    Vec posFC;         /* 0x0fc */
    s32 flags108;      /* 0x108 */
    u8 pad10c[0x24];
    Mtx33 rot;         /* 0x130 */
} NodeBase;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec;

extern u8 *data_021402e8;
extern Obj data_0213bae8;
void func_01ff85f0(SVec *rot, Mtx33 *out);
void func_020c3764();
void func_020f75ac();
void func_020c0110();

typedef struct {
    s32 *w;
} Dummy;

typedef struct {
    u8 unk_00[0x14];
    NodeRef *ref;      /* 0x14 */
    u8 unk_18[8];
    s32 flags;         /* 0x20 */
} ModelEx;

void func_020cdf90(void) {
    u32 i;
    NodeBase *node = (NodeBase *) (data_021402e8 + ((ModelEx *) data_0213b890.obj.model)->ref->slot * 0x58);
    SVec rot;
    Mtx33 mtx;

    node->flags108 &= ~2;
    rot.x = data_0213b890.work->angle;
    rot.y = 0;
    rot.z = 0;
    func_01ff85f0(&rot, &mtx);
    node->rot = mtx;
    node->flagsB0 &= ~4;
    {
        Vec pos;
        pos.w[0]    = node->posFC.w[0];
        pos.w[1]    = data_0213b890.work->baseY + data_0213b890.work->plateY[0];
        pos.w[2]    = node->posFC.w[2];
        node->posFC = pos;
    }
    node->flags58 &= ~4;
    {
        Vec pos;
        pos.w[0]    = node->posA4.w[0];
        pos.w[1]    = data_0213b890.work->baseY + data_0213b890.work->plateY[1];
        pos.w[2]    = node->posA4.w[2];
        node->posA4 = pos;
    }
    for (i = 0; i < 5; i++) {
        data_0213b890.work->items[i].unk08 = 0x44;
        data_0213b890.work->items[i].x     = data_0213b890.work->items[i].px.h[1] * 2 - 0x100;
        data_0213b890.work->items[i].y     = data_0213b890.work->items[i].py.h[1] * 2 - 0xC0;
        func_020c3764(&data_0213b890.work->items[i]);
    }
    func_020c3764(&data_0213bae8);
    ((ModelEx *) data_0213b890.obj.model)->flags |= 3;
    func_020f75ac(&((ModelEx *) data_0213b890.obj.model)->flags);
    ((ModelEx *) data_0213b890.obj.model)->flags &= ~3;
    func_020c0110(&data_0213b890.work->sprite0);
    func_020c0110(&data_0213b890.work->sprite1);
}
