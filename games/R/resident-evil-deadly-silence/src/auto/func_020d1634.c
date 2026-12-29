/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0212639c[];

typedef struct {
    s32 w[3];
} Vec;

typedef struct Model {
    u8 unk_00[0xc];
    void *data;        /* 0x0c */
    s32 *anim;         /* 0x10 */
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
    s32 m[8];
} Mtx;

typedef struct {
    Obj obj0;          /* 0x000 */
    Obj obj1;          /* 0x020 */
    u8 anim;           /* 0x040 */
    u8 act;            /* 0x041 */
    u8 actStep;        /* 0x042 */
    u8 unk43;
    u8 state;          /* 0x044 */
    u8 step;           /* 0x045 */
    u8 unk46[2];
    u8 unk48[0x24];    /* 0x048 */
    Mtx boxes[4];      /* 0x06c */
    u8 combo;          /* 0x0ec */
    u8 unked;
    u16 power;         /* 0x0ee */
    u16 total;         /* 0x0f0 */
    u16 rounds;        /* 0x0f2 */
    u8 wait;           /* 0x0f4 */
    u8 unkf5;
    u8 unkf6;          /* 0x0f6 */
    u8 unkf7;          /* 0x0f7 */
    u8 unkf8[2];
    s8 unkfa;          /* 0x0fa */
    u8 unkfb;
    Sprite sprite;     /* 0x0fc */
} Work;

typedef struct {
    Vec dir;           /* 0x0 */
    u16 color;         /* 0xc */
} Light;

typedef struct {
    u8 unk_00[5];
    u8 stage;          /* 0x05 */
    u8 unk_06[0x16];
    u8 action;         /* 0x1c */
    u8 unk_1d[2];
    u8 request;        /* 0x1f */
    u8 unk_20[4];
    u8 mode;           /* 0x24 */
    u8 delay;          /* 0x25 */
    u8 unk_26[0x26];
    Work *work;        /* 0x4c */
    u8 unk_50[0x1c8];
    Light lights[4];   /* 0x218 */
    Obj obj;           /* 0x258 */
} Global;

extern Global data_0213b890;

extern void (*data_021263f8[])(void);
extern void (*data_0212640c[])(void);
void func_020d1614(s32 state);
void func_020d135c(s32 act);
void func_020d09d4(void);
void func_020d0fd4(void);
void func_020d0914(void);

void func_020d1634(void) {
    s32 state;
    s32 act;

    data_0213b890.request &= data_0212639c[data_0213b890.work->state];
    switch (data_0213b890.request) {
        case 1:
            state = 1;
            act   = 2;
            break;
        case 8:
            state = 0;
            act   = 3;
            if (data_0213b890.mode == 1) {
                state = 3;
            }
            break;
        default:
            state = 0;
            act   = 0;
            break;
    }
    if (state != 0 && state != data_0213b890.work->state) {
        func_020d1614(state);
    }
    if (act != 0 && act != data_0213b890.work->act) {
        func_020d135c(act);
    }
    data_021263f8[data_0213b890.work->state]();
    data_0212640c[data_0213b890.work->act]();
    if (data_0213b890.mode == 0) {
        if (data_0213b890.work->state != 1) {
            func_020d09d4();
            func_020d0fd4();
        }
        func_020d0914();
    }
    data_0213b890.request = 0;
}
