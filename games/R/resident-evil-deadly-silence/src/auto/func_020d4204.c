/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02126714[];
extern u8 data_02126704[];
extern u8 data_021266f0[];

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

typedef struct {
    u8 unk_00[0x24];
    u16 color;         /* 0x24 */
    u8 unk_26[0x4a];
    s16 rotZ;          /* 0x70 */
} Rot;

extern u8 data_0213b8ac[];
extern Node *data_021402e8;
extern Obj data_0213bae8;
extern Rot data_0213ba90;
void func_020d393c(void);
void func_020d3914(void);
void func_0200f768();
void func_020038b8();
void func_02005fcc();
void func_020c3c0c();
void func_020c01dc();
void func_020a04f0(Obj *obj, u16 id);
void func_020f8360();
NodeRef *func_020a0100(s32 a);
void func_020f75ac();
void func_02013638();
void func_020c01c0();
void func_020b7fd4();
void func_020c36b8();
void func_020c4798();
void func_0206fcf8();

void func_020d4204(void) {
    func_0200f768(11);
    func_020038b8(data_02126714);
    func_02005fcc(data_02126704);
    func_020c3c0c(data_0213b8ac, func_020d393c, func_020d3914, sizeof(Work));
    func_020c01dc(&data_0213b890.work->sprite0, 0, 4, 11, 0);
    func_020c01dc(&data_0213b890.work->sprite1, 2, 5, 1, 1);
    func_020a04f0(&data_0213bae8, 0x1AC);
    func_020f8360(data_0213b890.obj.model->data, 7);
    data_0213b890.obj.z            = -0x28;
    data_0213b890.obj.y            = 0x20;
    data_0213ba90.rotZ             = -0x3000;
    data_0213b890.obj.model->ref   = func_020a0100(2);
    data_0213b890.obj.model->nodes = &data_021402e8[data_0213b890.obj.model->ref->slot];
    data_0213b890.obj.model->flags |= 3;
    func_020f75ac(&data_0213b890.obj.model->flags);
    data_0213b890.obj.model->flags &= ~3;
    func_020a04f0(&data_0213b890.work->obj, 0x1AD);
    func_020f8360(data_0213b890.work->obj.model->data, 7);
    data_0213b890.work->obj.scale        = data_0213b890.obj.scale;
    data_0213b890.work->obj.z            = data_0213b890.obj.z;
    data_0213b890.work->obj.y            = 0x18;
    data_0213b890.work->obj.x            = 0x34;
    data_0213b890.work->obj.rotX         = 0x2900;
    data_0213b890.work->obj.rotY         = 0x840;
    data_0213b890.work->obj.rotZ         = -0x1E00;
    data_0213ba90.color                  = 0x5294;
    data_0213b890.work->obj.model->ref   = func_020a0100(3);
    data_0213b890.work->obj.model->nodes = &data_021402e8[data_0213b890.work->obj.model->ref->slot];
    data_0213b890.work->obj.model->flags |= 3;
    func_020f75ac(&data_0213b890.work->obj.model->flags);
    data_0213b890.work->obj.model->flags &= ~3;
    data_0213b890.unk25 = 0;
    func_02013638(0, 1, data_021266f0);
    func_020c01c0();
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1900;
    func_020b7fd4(0, 1);
    func_020b7fd4(1, 2);
    func_020b7fd4(2, 3);
    func_020b7fd4(3, 4);
    func_020b7fd4(4, 5);
    data_0213b890.work->tone = 5;
    if (data_0213b890.stage == 0) {
        data_0213b890.work->soundA = 0x296;
        data_0213b890.work->soundB = 0x289;
    } else {
        data_0213b890.work->soundA = 0x297;
        data_0213b890.work->soundB = 0x286;
    }
    func_020c36b8(0xAE, 0);
    func_020c4798(1);
    func_0206fcf8(0, 2, 0, 0x80);
}
