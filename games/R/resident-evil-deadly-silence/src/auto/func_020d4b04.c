/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u32 data_02126760[];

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

extern u8 data_0213ad84;
extern u8 data_0213ad48[];
extern Vec data_027e0054;
void func_020d47cc(void);
void func_02018204();

void func_020d4b04(void) {
    u32 i;
    unsigned int j;

    if (data_0213ad84 != 0) {
        return;
    }
    if (data_0213b890.work->level < 3) {
        data_0213b890.work->level = 2;
        for (j = 0; data_02126760[j] > data_0213b890.work->turns; j++) {
            data_0213b890.work->level--;
        }
        func_020d47cc();
    } else {
        data_0213b890.done = 1;
        data_027e0054.w[0] = 0x1320;
        data_027e0054.w[1] = 0x10;
        data_027e0054.w[2] = 0x30;
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 2; j++) {
                if (data_0213ad48[9] != 1) {
                    func_02018204(0, 0, 0, 0, &data_027e0054, 0);
                } else {
                    func_02018204(0, 8, 0, 0, &data_027e0054, 0);
                }
                data_027e0054.w[1] += 0x100;
            }
            data_027e0054.w[1] = 0x10;
            data_027e0054.w[0] += 0x100;
        }
    }
}
