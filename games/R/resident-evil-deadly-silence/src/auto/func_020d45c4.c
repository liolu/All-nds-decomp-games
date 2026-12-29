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
    Obj obj0;          /* 0x00 */
    Obj obj1;          /* 0x20 */
    Obj obj2;          /* 0x40 */
    u32 turns;         /* 0x60 */
    s16 centerX;       /* 0x64 */
    s16 centerY;       /* 0x66 */
    s16 angle;         /* 0x68 */
    s16 limit;         /* 0x6a */
    u8 radius;         /* 0x6c */
    u8 level;          /* 0x6d */
    u8 effort;         /* 0x6e */
    s16 lastX;         /* 0x70 */
    s16 lastY;         /* 0x72 */
    u8 pad74[0x30];
    Sprite sprite0;    /* 0xa4 */
    Sprite sprite1;    /* 0xbc */
} Work;

typedef struct {
    u8 unk_00[0x21];
    u8 done;           /* 0x21 */
    u8 unk_22[0x2a];
    Work *work;        /* 0x4c */
    u8 unk_50[0x208];
    Obj obj;           /* 0x258 */
} Global;

typedef struct {
    u8 unk_00[0x24];
    u16 color;         /* 0x24 */
    u8 unk_26[0x4a];
    s16 rotZ;          /* 0x70 */
} Rot;

extern Global data_0213b890;
extern Rot data_0213ba90;

extern Node *data_021402e8;
extern Obj data_0213bae8;
void func_02018148(void);
void func_02017ed8(void);
void func_01ff85f0(SVec *rot, Mtx33 *out);
void func_020c3764(Obj *obj);
void func_020c0110(Sprite *sprite);

void func_020d45c4(void) {
    Mtx33 mtx;
    SVec rot;
    Node *nodes;

    func_02018148();
    func_02017ed8();
    func_020c3764(&data_0213b890.work->obj0);
    nodes = (Node *) ((u8 *) data_021402e8 + data_0213b890.obj.model->ref->slot * 0x58);
    nodes[1].flags &= ~2;
    rot.x = 0;
    rot.y = 0;
    rot.z = data_0213b890.work->angle;
    func_01ff85f0(&rot, &mtx);
    nodes[1].rot = mtx;
    if (data_0213b890.work->level != 3) {
        data_0213ba90.rotZ = -0x600 - (data_0213b890.work->turns >> 2) * 64;
    }
    func_020c3764(&data_0213bae8);
    switch (data_0213b890.work->level) {
        case 0:
            data_0213b890.work->obj1.model->anim->frame = 0;
            break;
        case 1:
        case 2:
            break;
        case 3:
            if (data_0213b890.work->obj1.model->anim->frame != 0x3000) {
                data_0213b890.work->obj1.model->anim->frame += 0x1000;
            }
            break;
    }
    func_020c3764(&data_0213b890.work->obj1);
    if (data_0213b890.work->obj1.model->anim->frame == 0x3000) {
        if (data_0213b890.work->obj1.model->anim->frame != data_0213b890.work->obj1.model->anim->data->frames << 12) {
            data_0213b890.work->obj2.model->anim->frame += 0x1000;
        }
    } else {
        data_0213b890.work->obj2.model->anim->frame = 0;
    }
    func_020c3764(&data_0213b890.work->obj2);
    func_020c0110(&data_0213b890.work->sprite0);
    func_020c0110(&data_0213b890.work->sprite1);
}
