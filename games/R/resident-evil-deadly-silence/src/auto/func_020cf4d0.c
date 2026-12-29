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

typedef struct {
    u8 unk0[2];
    u8 pressed;        /* 0x02 */
    u8 unk3;
    u16 x;             /* 0x04 */
    u16 y;             /* 0x06 */
    u16 down;          /* 0x08 */
} Touch;

extern Touch data_0213ae4c;
typedef struct {
    u8 x;
    u8 y;
    u8 unk2;
    u8 unk3;
} Spot;

extern Spot data_02126238[];
void func_020cefd0(void);
s32 func_020c0148(Sprite *sprite);
void func_020c4798(s32 a);
s8 func_020133d8(void);
void func_020b82fc(s32 sound);

void func_020cf4d0(void) {
    Oam *card;

    func_020cefd0();
    if (func_020c0148(&data_0213b890.work->sprite1) == 1) {
        func_020c4798(3);
        return;
    }
    if (data_0213b890.blink-- == 0) {
        data_0213b890.done          = 2;
        data_0213b890.work->cleared = 1;
    }
    if (data_0213ae4c.pressed != 0) {
        data_0213b890.work->path[data_0213b890.work->goal].x = data_0213ae4c.x;
        data_0213b890.work->path[data_0213b890.work->goal].y = data_0213ae4c.y;
        data_0213b890.work->cards[data_0213b890.work->goal]  = func_020133d8();
        if (data_0213b890.work->cards[data_0213b890.work->goal] != -1) {
            if (data_0213b890.work->cards[data_0213b890.work->goal] < 6) {
                card = &data_0213b890.work->row0[data_0213b890.work->cards[data_0213b890.work->goal]];
                if (card->hide != 0) {
                    if (card->hide == 2) {
                        data_0213b890.done          = 2;
                        data_0213b890.work->cleared = 1;
                    } else {
                        card->hide = 0;
                        data_0213b890.work->path[data_0213b890.work->goal].x =
                            data_02126238[data_0213b890.work->cards[data_0213b890.work->goal]].x;
                        data_0213b890.work->path[data_0213b890.work->goal].y =
                            data_02126238[data_0213b890.work->cards[data_0213b890.work->goal]].y;
                    }
                } else {
                    data_0213b890.done          = 2;
                    data_0213b890.work->cleared = 1;
                }
            } else {
                data_0213b890.done          = 3;
                data_0213b890.work->cleared = 1;
                data_0213b890.work->goal++;
                func_020b82fc(0xB5);
                return;
            }
        } else {
            data_0213b890.done          = 2;
            data_0213b890.work->cleared = 1;
        }
        data_0213b890.work->goal++;
        if (data_0213b890.work->cleared != 0) {
            func_020b82fc(0xD3);
        } else {
            func_020b82fc(0xB6);
        }
    }
    if (data_0213b890.work->goal > data_0213b890.work->count2) {
        data_0213b890.done = 2;
    }
}
