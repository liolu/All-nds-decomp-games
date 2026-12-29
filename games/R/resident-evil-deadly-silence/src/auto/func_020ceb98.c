/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02126104[];
extern u8 data_021260f8[];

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
    s32 model;
    u16 x;
    u16 y;
    u16 sound;
    u8 weight;
    u8 unk0b;
} ItemInfo;

typedef struct {
    u8 unk_00[0xc];
    void *data;        /* 0x0c */
    s32 unk10;
    NodeRef *ref;      /* 0x14 */
    u8 unk_18[8];
    s32 flags;         /* 0x20 */
    u8 unk_24[0x30];
    u8 *node;          /* 0x54 */
} ModelEx;

typedef struct {
    u8 unk_00[0x24];
    u16 color;         /* 0x24 */
    u8 unk_26[0x4a];
    s16 lightY;        /* 0x70 */
} Light;

extern u8 data_0213b8ac[];
extern Obj data_0213bae8;
extern Light data_0213ba90;
extern u8 *data_021402e8;
extern ItemInfo *data_0212f67c[];
void func_020cdf90(void);
void func_020cdf50(void);
void func_0200f768();
void func_020038b8();
void func_02005fcc();
void func_020c3c0c();
void func_020c01dc();
void func_020c01c0();
void func_020a04f0(void *obj, u16 id);
void func_020f8360();
NodeRef *func_020a0100(s32 a);
void func_020f75ac();
void func_020c36b8();
void func_020c4798();
void func_0206fcf8();

void func_020ceb98(void) {
    u32 i;
    ItemInfo *info;

    func_0200f768(11);
    func_020038b8(data_02126104);
    func_02005fcc(data_021260f8);
    func_020c3c0c(data_0213b8ac, func_020cdf90, func_020cdf50, 0x17C);
    func_020c01dc(&data_0213b890.work->sprite0, 0, 0, 11, 0);
    func_020c01dc(&data_0213b890.work->sprite1, 2, 1, 0, 1);
    func_020c01c0();
    func_020a04f0(&data_0213bae8, 0x19E);
    func_020f8360(((ModelEx *) data_0213b890.obj.model)->data, 7);
    data_0213b890.obj.unk260                    = 1;
    data_0213b890.obj.y                         = 0x68;
    data_0213ba90.lightY                        = -0x1000;
    ((ModelEx *) data_0213b890.obj.model)->ref  = func_020a0100(4);
    ((ModelEx *) data_0213b890.obj.model)->node = data_021402e8 + ((ModelEx *) data_0213b890.obj.model)->ref->slot * 0x58;
    ((ModelEx *) data_0213b890.obj.model)->flags |= 3;
    func_020f75ac(&((ModelEx *) data_0213b890.obj.model)->flags);
    ((ModelEx *) data_0213b890.obj.model)->flags &= ~3;
    data_0213ba90.color       = 0x4210;
    data_0213b890.work->baseY = *(s32 *) (data_021402e8 + ((ModelEx *) data_0213b890.obj.model)->ref->slot * 0x58 + 0x100);
    info                      = data_0212f67c[data_0213b890.stage];
    for (i = 0; i < 5; i++, info++) {
        func_020a04f0(&data_0213b890.work->items[i], info->model);
        func_020f8360(data_0213b890.work->items[i].model->data, 7);
        data_0213b890.work->items[i].unk1c   = data_0213b890.obj.unk274;
        data_0213b890.work->items[i].px.h[1] = info->x;
        data_0213b890.work->items[i].py.h[1] = info->y;
        data_0213b890.work->items[i].weight  = info->weight;
        data_0213b890.work->items[i].sound   = info->sound;
        data_0213b890.work->items[i].plate   = 0xFF;
    }
    (*(volatile u16 *) 0x04000008) &= ~3;
    (*(volatile u32 *) 0x04000000) = ((*(volatile u32 *) 0x04000000) & ~0x1F00) | 0x1900;
    func_020c36b8(0xAB, 0);
    func_020c4798(1);
    func_0206fcf8(0, 2, 0, 0x80);
}
