/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk0;           /* 0x00 */
    u8 request;        /* 0x01 */
    u8 state;          /* 0x02 */
    u8 step;           /* 0x03 */
    u8 level;          /* 0x04 */
    u8 unk5;
    u16 timer;         /* 0x06 */
    u8 unk_08[4];
    u8 frame;          /* 0x0c */
    u8 unk_0d[5];
    u16 x;             /* 0x12 */
    u16 y;             /* 0x14 */
    u8 unk_16[6];
} Slot;

typedef struct {
    u8 unk_00[0x18];
} Sprite;

typedef struct {
    u8 cur;            /* 0x000 */
    u8 unk_01[3];
    Slot slots[3];     /* 0x004 */
    u8 palA[0x120];    /* 0x058 */
    u8 palB[0x120];    /* 0x178 */
    u8 palOut[0x120];  /* 0x298 */
    Sprite sprite0;    /* 0x3b8 */
    Sprite sprite1;    /* 0x3d0 */
} Work;

typedef struct {
    u8 unk_00[0x1d];
    u8 over;           /* 0x1d */
    u8 fade;           /* 0x1e */
    u8 score;          /* 0x1f */
    u8 unk_20[0x2c];
    Work *work;        /* 0x4c */
} Global;

extern Global data_0213b890;

extern u8 data_0213ad84;
s32 func_020c0148(Sprite *sprite);
void func_020c4798(s32 a);
s32 func_020b736c(void);
s32 func_020d03c0(void);

void func_020d0400(void) {
    u8 i;
    Slot *slot;
    s32 power;
    s32 next;

    if (data_0213ad84 != 0) {
        return;
    }
    if (func_020c0148(&data_0213b890.work->sprite1) == 1) {
        for (i = 0; i < 3; i++) {
            data_0213b890.work->slots[i].request = 4;
        }
        data_0213b890.over = 2;
        func_020c4798(2);
        return;
    }
    power = func_020b736c();
    slot  = &data_0213b890.work->slots[data_0213b890.work->cur];
    next  = func_020d03c0();
    if (next != -1) {
        if (power <= 5) {
            if (slot->unk0 == 1) {
                data_0213b890.work->cur = next;
            } else if (next != data_0213b890.work->cur && slot->timer == 0) {
                data_0213b890.work->cur = next;
            }
        }
    } else {
        data_0213b890.over = 1;
        func_020c4798(2);
        return;
    }
    slot = &data_0213b890.work->slots[data_0213b890.work->cur];
    if (slot->level <= power) {
        slot->request = 2;
    } else if (power >= 40) {
        slot->request = 1;
    }
}
