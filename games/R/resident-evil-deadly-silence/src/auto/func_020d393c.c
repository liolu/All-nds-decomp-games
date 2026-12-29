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

typedef struct {
    u8 kind;           /* 0x0 */
    u8 unk1;
    u8 pal;            /* 0x2 */
    u8 hide;           /* 0x3 */
    s16 unk4;
    s16 x;
    s16 y;
    u8 affine;         /* 0xa */
    u8 matrix;         /* 0xb */
} Oam;
extern Node *data_021402e8;
extern Obj data_0213bae8;
void func_020062ac(s32 screen, Oam *oam);
void func_020062c0(s32 a, s32 scaleX, s32 scaleY, u16 angle);
void func_020062a0(s32 screen, Oam *oam);
void func_01ff85f0(SVec *rot, Mtx33 *out);
void func_020c3764(Obj *obj);
void func_020c0110(Sprite *sprite);

void func_020d393c(void) {
    SVec rot;
    Mtx33 mtx;
    Oam oam;
    Node *nodes;

    oam.pal  = 0;
    oam.unk4 = 0;
    oam.x    = 0x20;
    oam.y    = 0x20;
    if (data_0213b890.work->height >= 800) {
        oam.hide = 1;
    } else {
        oam.hide = 0;
    }
    oam.kind = 0;
    func_020062ac(0, &oam);
    oam.hide   = 0;
    oam.kind   = 1;
    oam.affine = 1;
    oam.matrix = 0;
    func_020062c0(0, 0x1000, 0x1000, data_0213b890.work->height * 0x1A + 0xCCC0);
    func_020062a0(0, &oam);
    oam.kind = 2;
    func_020062ac(0, &oam);
    nodes = (Node *) ((u8 *) data_021402e8 + data_0213b890.obj.model->ref->slot * 0x58);
    nodes[1].flags &= ~2;
    rot.x = 0;
    rot.y = data_0213b890.work->angleA;
    rot.z = 0;
    func_01ff85f0(&rot, &mtx);
    nodes[1].rot = mtx;
    func_020c3764(&data_0213bae8);
    nodes = (Node *) ((u8 *) data_021402e8 + data_0213b890.work->obj.model->ref->slot * 0x58);
    nodes[2].flags &= ~2;
    rot.x = 0;
    rot.y = data_0213b890.work->angleB;
    rot.z = 0;
    func_01ff85f0(&rot, &mtx);
    nodes[2].rot = mtx;
    func_020c3764(&data_0213b890.work->obj);
    func_020c0110(&data_0213b890.work->sprite0);
    func_020c0110(&data_0213b890.work->sprite1);
}
