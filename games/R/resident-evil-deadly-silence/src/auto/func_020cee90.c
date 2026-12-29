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
    s16 x;
    s16 y;
} Pos;

typedef struct {
    u8 kind;           /* 0x0 */
    u8 unk1;
    u8 pal;            /* 0x2 */
    u8 hide;           /* 0x3 */
    s16 unk4;
    s16 x;
    s16 y;
    s16 unk0a;
} Oam;

typedef struct {
    Oam row0[6];       /* 0x000 */
    Oam row1[6];       /* 0x048 */
    Oam row2[6];       /* 0x090 */
    Model *model;      /* 0x0d8 */
    u8 pad0dc[0x1c];
    Pos path[6];       /* 0x0f8 */
    s16 curX;          /* 0x110 */
    s16 curY;          /* 0x112 */
    s8 cards[6];       /* 0x114 */
    u8 dealt;          /* 0x11a */
    u8 count2;         /* 0x11b */
    s8 goal;           /* 0x11c */
    u8 cleared;        /* 0x11d */
    u8 pos;            /* 0x11e */
    u8 state;          /* 0x11f */
    u8 hit;            /* 0x120 */
    u8 anim;           /* 0x121 */
    u8 nextAnim;       /* 0x122 */
    u8 curAnim;        /* 0x123 */
    u16 message;       /* 0x124 */
    u8 pad126[0x26];
    s32 speed;         /* 0x14c */
    Sprite sprite0;    /* 0x150 */
    Sprite sprite1;    /* 0x168 */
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

extern Obj data_0213bae8;
void func_02018148();
void func_02017ed8();
void func_020062ac(s32 a, Oam *oam);
void func_020c3764();
void func_020c0110();

void func_020cee90(void) {
    u32 i;
    Oam oam;

    func_02018148();
    func_02017ed8();
    for (i = 0; i < 6; i++) {
        func_020062ac(0, &data_0213b890.work->row0[i]);
    }
    for (i = 0; i < 6; i++) {
        func_020062ac(0, &data_0213b890.work->row1[i]);
    }
    if (data_0213b890.work->count2 != 0) {
        for (i = 0; i < data_0213b890.work->count2; i++) {
            func_020062ac(0, &data_0213b890.work->row2[i]);
        }
    }
    oam.pal  = 2;
    oam.unk4 = 0;
    oam.hide = 0;
    oam.kind = 2;
    oam.x    = 8;
    oam.y    = 8;
    func_020062ac(0, &oam);
    *(volatile u32 *) 0x040004A4 = 0x31F00C0;
    func_020c3764(&data_0213b890.work->model);
    func_020c3764(&data_0213bae8);
    func_020c0110(&data_0213b890.work->sprite0);
    func_020c0110(&data_0213b890.work->sprite1);
}
