/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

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

extern void (*data_02126344[])(Slot *slot);
void func_020d02ec(Slot *slot, s32 state);

void func_020d0300(Slot *slot) {
    s32 next;

    slot->request &= data_021262a4[slot->state];
    switch (slot->request) {
        case 1:
            next = 1;
            break;
        case 2:
            next = 2;
            break;
        case 4:
            next = 4;
            break;
        case 8:
            next = 5;
            break;
        default:
            next = 0;
            break;
    }
    if (next != 0 && next != slot->state) {
        func_020d02ec(slot, next);
    }
    data_02126344[slot->state](slot);
    slot->request = 0;
}
