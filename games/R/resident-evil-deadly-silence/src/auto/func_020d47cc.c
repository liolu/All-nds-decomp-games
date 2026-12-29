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

typedef struct {
    u8 unk0[2];
    u8 pressed;        /* 0x02 */
    u8 unk3;
    u16 x;             /* 0x04 */
    u16 y;             /* 0x06 */
    u16 down;          /* 0x08 */
} Touch;

extern Touch data_0213ae4c;
s32 func_020d4790(s16 x, s16 y);
void func_020b82fc(s32 sound);

void func_020d47cc(void) {
    int dy;
    s32 dx;

    if (data_0213b890.work->lastX != -1) {
        if (data_0213ae4c.down != 1) {
            data_0213b890.work->lastX = -1;
            data_0213b890.work->lastY = -1;
            return;
        }
        if (data_0213b890.work->level < 2) {
            if (func_020d4790(data_0213b890.work->lastX, data_0213b890.work->lastY) == 1) {
                dx = data_0213b890.work->lastX - data_0213ae4c.x;
                dy = data_0213b890.work->lastY - data_0213ae4c.y;
                if ((u32) (dx * dx + dy * dy) > 16) {
                    data_0213b890.work->turns++;
                    data_0213b890.work->angle += dy;
                    if (dy > 0) {
                        if (data_0213b890.work->limit < data_0213b890.work->angle) {
                            data_0213b890.work->angle = data_0213b890.work->limit;
                        } else {
                            data_0213b890.work->effort += dy;
                        }
                    } else {
                        if (-data_0213b890.work->limit > data_0213b890.work->angle) {
                            data_0213b890.work->angle = -data_0213b890.work->limit;
                        } else {
                            data_0213b890.work->effort -= dy;
                        }
                    }
                    data_0213b890.work->radius = (data_0213b890.work->turns >> 3) + 16;
                    if (data_0213b890.work->effort > 16) {
                        if (data_0213b890.work->centerX != 0x50) {
                            data_0213b890.work->centerX--;
                        }
                        if (data_0213b890.work->centerY != 0x90) {
                            data_0213b890.work->centerY++;
                        }
                        data_0213b890.work->effort = 0;
                        func_020b82fc(0xC6);
                    }
                }
            }
        } else {
            s32 dy = data_0213ae4c.y - data_0213b890.work->lastY;
            if (dy > 24) {
                data_0213b890.work->level = 3;
                data_0213ba90.rotZ        = -0xC00;
                func_020b82fc(0xC7);
            }
            if (dy != 0) {
                data_0213b890.work->angle -= dy;
                if (dy > 0) {
                    if (-data_0213b890.work->limit > data_0213b890.work->angle) {
                        data_0213b890.work->angle = -data_0213b890.work->limit;
                    } else {
                        data_0213b890.work->effort += dy;
                    }
                } else {
                    if (data_0213b890.work->limit < data_0213b890.work->angle) {
                        data_0213b890.work->angle = data_0213b890.work->limit;
                    } else {
                        data_0213b890.work->effort -= dy;
                    }
                }
                if (data_0213b890.work->effort > 16) {
                    data_0213b890.work->effort = 0;
                    func_020b82fc(0xC6);
                }
            }
        }
        data_0213b890.work->lastX = data_0213ae4c.x;
        data_0213b890.work->lastY = data_0213ae4c.y;
    } else if (data_0213ae4c.pressed == 0) {
        if (func_020d4790(data_0213ae4c.x, data_0213ae4c.y) == 1) {
            data_0213b890.work->lastX = data_0213ae4c.x;
            data_0213b890.work->lastY = data_0213ae4c.y;
        }
    }
}
