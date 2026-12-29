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
    u64 state;
    u64 mul;
    u64 add;
} Random;

extern Random data_027e0064;

static inline u32 Random_Next(void) {
    data_027e0064.state = data_027e0064.mul * data_027e0064.state + data_027e0064.add;
    return (u32) (data_027e0064.state >> 32);
}
s32 func_020ce87c(s32 index);
void func_020b82fc(s32 sound);

void func_020ce36c(void) {
    u32 i;

    for (i = 0; i < 5; i++) {
        if (data_0213b890.work->items[i].py.h[1] >= 0x98 && data_0213b890.work->items[i].vy == 0) {
            continue;
        }
        if (data_0213b890.work->items[i].plate != 0xFF || i == data_0213b890.work->held) {
            continue;
        }
        data_0213b890.work->items[i].rotX += 0x1000;
        data_0213b890.work->items[i].rotY += 0x1000;
        data_0213b890.work->items[i].rotZ += 0x1000;
        if (data_0213b890.work->items[i].vy < 0x80000) {
            data_0213b890.work->items[i].vy += 0x10000;
        }
        if (func_020ce87c(i) == 0) {
            data_0213b890.work->items[i].py.fx += data_0213b890.work->items[i].vy;
            data_0213b890.work->items[i].px.fx += data_0213b890.work->items[i].vx;
        }
        if (data_0213b890.work->items[i].py.h[1] > 0x98 && data_0213b890.work->items[i].vy > 0) {
            data_0213b890.work->items[i].py.h[0] = 0;
            if (data_0213b890.work->items[i].bounced != 0) {
                data_0213b890.work->items[i].vy      = -0x80000;
                data_0213b890.work->items[i].vx      = Random_Next() & 0x3FFFF;
                data_0213b890.work->items[i].bounced = 0;
                if (Random_Next() & 1) {
                    data_0213b890.work->items[i].vx = -data_0213b890.work->items[i].vx;
                }
                func_020b82fc(0xAC);
            } else {
                data_0213b890.work->items[i].vy = 0;
                func_020b82fc(0xAD);
            }
        }
    }
}
