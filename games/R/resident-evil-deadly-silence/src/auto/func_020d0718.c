/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0212635c[];
extern u8 data_021262f4[];
extern u8 data_0212629c[];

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

typedef struct {
    u8 x;
    u8 y;
} Pos;

extern u8 data_0213b8ac[];
extern Pos data_021262ac[];
void func_020cffd0(void);
void func_020cffcc(void);
void func_020b72ec();
void func_020ff204();
void func_0200f768();
void func_020038b8();
void func_02005fcc();
void func_020c3c0c();
void func_020c01dc();
void func_020700a8();
void func_020c01c0();
void func_020c36b8();
void func_020c4798();
void func_0206fcf8();

void func_020d0718(void) {
    u32 i;
    Slot *slot;

    func_020b72ec(40);
    func_020ff204(1, 0, 0);
    func_0200f768(9);
    func_020038b8(data_0212635c);
    func_02005fcc(data_021262f4);
    func_020c3c0c(data_0213b8ac, func_020cffd0, func_020cffcc, sizeof(Work));
    func_020c01dc(&data_0213b890.work->sprite0, 1, 1, 11, 0);
    func_020c01dc(&data_0213b890.work->sprite1, 2, 2, 1, 1);
    func_020700a8(data_0213b890.work->palA, 0x41);
    func_020700a8(data_0213b890.work->palB, 0x42);
    func_020c01c0();
    for (i = 0; i < 3; i++) {
        slot          = &data_0213b890.work->slots[i];
        slot->request = 0;
        slot->x       = data_021262ac[i].x;
        slot->y       = data_021262ac[i].y;
        slot->level   = data_0212629c[i];
    }
    data_0213b890.fade = 0x20;
    func_020c36b8(0xB1, 0);
    func_020c4798(1);
    func_0206fcf8(0, 2, 0, 0x80);
}
