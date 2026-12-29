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

void func_0200e478(u8 *a, u8 *b, u8 *out, s32 ratio, s32 count);
void func_0200358c(s32 a, u8 *src, s32 offset, s32 size);

void func_020cfef4(void) {
    u32 target;

    switch (data_0213b890.score) {
        case 0:
            target = 0x20;
            break;
        case 1:
            target = 0x18;
            break;
        case 2:
            target = 0x10;
            break;
        case 3:
        default:
            target = 0;
            break;
    }
    if (target != data_0213b890.fade) {
        if (target < data_0213b890.fade) {
            data_0213b890.fade--;
        } else {
            data_0213b890.fade++;
        }
        func_0200e478(data_0213b890.work->palA, data_0213b890.work->palB, data_0213b890.work->palOut, data_0213b890.fade,
                      0x90);
        func_0200358c(3, data_0213b890.work->palOut, 0x20, 0x120);
    }
}
