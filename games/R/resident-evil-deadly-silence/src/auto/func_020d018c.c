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

void func_020cffb0(Slot *slot, s32 a);
void func_020d02ec(Slot *slot, s32 state);
void func_020b82fc(s32 sound);

void func_020d018c(Slot *slot) {
    switch (slot->step) {
        case 0:
            slot->step = 1;
            func_020cffb0(slot, 2);
            break;
        case 1:
            if (slot->frame == 0xFF) {
                slot->unk0  = 1;
                slot->timer = 70;
                data_0213b890.score++;
                slot->step = 2;
                func_020b82fc(0xBF);
            }
            break;
        case 2:
            if (data_0213b890.over != 1) {
                slot->timer--;
                if (slot->timer == 0) {
                    func_020d02ec(slot, 3);
                }
            }
            break;
    }
}
