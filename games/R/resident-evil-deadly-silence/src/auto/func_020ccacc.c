/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 image;
    u8 pad1;
    u8 palette;
    u8 mode;
    u16 angle;
    u16 x;
    u16 y;
    u8 padA[2];
} Sprite;

typedef struct {
    u8 value;
    u8 flag;
} Cell;

typedef struct {
    Cell cells[16];
    u8 total;
    u8 count;
} Column;

typedef struct {
    Sprite numbers[9];
    Sprite labels[16];
    Sprite marks[4][16];
    Sprite bars[3];
    s16 x;
    s16 y;
    u8 pad454[12];
    Column columns[8];
    u8 level;
    u8 pad571;
    u8 falling;
    u8 barCount;
    u8 sums[4];
    u8 shown[4];
    u8 targets[8];
    u8 light;
    u8 pad585[3];
    u8 cursorA[0x18];
    u8 cursorB[0x18];
} Room;

typedef struct {
    u8 pad00[0x2c];
    u32 f2c;
    u8 pad30[0x1c];
    Room *work;
    u8 pad50[0x28];
    void (*f78)(void);
} Global;

extern Global data_0213b890;
extern u8 data_0213b8ac[];
extern u8 data_02125f34[];
extern u8 data_02125e74[];
extern u8 data_02125dc4[];
extern u8 *data_02125e24[];
extern u8 *data_02125e54[];
extern u8 data_02125e34[][4];
extern u8 data_0213f2e8[];

void func_0200f768(s32);
void func_0200f6e0(s32);
void func_020038b8(void *);
void func_02005fcc(void *);
void func_020c3c0c(void *, void *, void *, u32);
void func_020c01dc(void *, s32, s32, s32, s32);
void func_020c01c0(void);
void func_020cc2e8(void);
void func_020cc3cc(void);
void func_020cc2d4(void);
void func_0200f9b8(s32, s32, s32, s32);
void func_0200fa84(s32, s32);
void func_0200fa10(s32, s32);
void func_020c36b8(s32, s32);
void func_02106070(u16, void *, u32);
void func_02092dd4(s32, s32);
void func_020c4798(s32);
void func_0206fcf8(s32, s32, s32, s32);

void func_020ccacc(void) {
    u8 *label;
    u32 x;
    Sprite *mark;
    s32 i;
    s32 k;
    s32 j;
    volatile u16 zero;
    s32 mode;
    s32 n;
    u8 *number;

    func_0200f768(8);
    func_0200f6e0(4);
    func_020038b8(data_02125f34);
    func_02005fcc(data_02125e74);
    func_020c3c0c(data_0213b8ac, func_020cc3cc, func_020cc2d4, 0x5b8);
    func_020c01dc((u8 *) data_0213b890.work + 0x588, 0, 10, 11, 0);
    func_020c01dc((u8 *) data_0213b890.work + 0x5a0, 2, 3, 2, 1);
    func_020c01c0();
    data_0213b890.f78         = func_020cc2e8;
    data_0213b890.work->level = (u8) data_0213b890.f2c;
    if (data_0213b890.work->level >= 2) {
        func_020038b8(data_02125dc4);
    }
    data_0213b890.work->barCount = 0;
    number                       = data_02125e24[data_0213b890.work->level];
    for (i = 0; i < 8; i++, number += 2) {
        data_0213b890.work->numbers[i].palette                = 1;
        data_0213b890.work->numbers[i].mode                   = 3;
        data_0213b890.work->numbers[i].y                      = 0x84;
        data_0213b890.work->numbers[i].x                      = number[0];
        ((Room *) (i + (u32) data_0213b890.work))->targets[0] = number[1];
        if (number[1] == 0 || number[1] == 9) {
            data_0213b890.work->numbers[i].image = 0xff;
        } else {
            data_0213b890.work->numbers[i].image = number[1] + 5;
        }
    }
    data_0213b890.work->numbers[i].image = 0xff;
    label                                = data_02125e54[data_0213b890.work->level];
    for (i = 0; label[0] != 0xff; i++, label += 4) {
        data_0213b890.work->labels[i].palette = 1;
        data_0213b890.work->labels[i].image   = label[0];
        data_0213b890.work->labels[i].x       = label[1];
        data_0213b890.work->labels[i].y       = label[2];
        ((Room *) ((Column *) data_0213b890.work + label[3]))
            ->columns[0]
            .cells[((Room *) ((Column *) data_0213b890.work + label[3]))->columns[0].count]
            .value = label[2];
        ((Room *) ((Column *) data_0213b890.work + label[3]))
            ->columns[0]
            .cells[((Room *) ((Column *) data_0213b890.work + label[3]))->columns[0].count]
            .flag = 1;
        ((Room *) ((Column *) data_0213b890.work + label[3]))->columns[0].count++;
        ((Room *) ((Column *) data_0213b890.work + (label[3] + 1)))
            ->columns[0]
            .cells[((Room *) ((Column *) data_0213b890.work + (label[3] + 1)))->columns[0].count]
            .value = label[2];
        ((Room *) ((Column *) data_0213b890.work + (label[3] + 1)))
            ->columns[0]
            .cells[((Room *) ((Column *) data_0213b890.work + (label[3] + 1)))->columns[0].count]
            .flag = 2;
        ((Room *) ((Column *) data_0213b890.work + (label[3] + 1)))->columns[0].count++;
    }
    data_0213b890.work->labels[i].image = label[0];
    for (j = 0; j < 3; j++) {
        data_0213b890.work->bars[j].palette = 1;
        data_0213b890.work->bars[j].image   = 0xff;
    }
    mark = data_0213b890.work->marks[0];
    for (n = 0; n < 4; n++) {
        mode = 2;
        x    = data_02125e34[data_0213b890.work->level][n];
        for (k = 0; k < 16; k++) {
            mark->image   = 3;
            mark->y       = 0x90 - k * 8;
            mark->x       = x;
            mark->palette = 1;
            mark->mode    = mode;
            mark++;
            if (k == 3) {
                mode--;
            }
            if (k == 7) {
                mode--;
            }
        }
    }
    *(volatile u16 *) 0x04000008 = *(volatile u16 *) 0x04000008 & ~3;
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1f00) | 0x1d00;
    func_0200f9b8(8, 0x94, 0xf8, 0xbc);
    func_0200fa84(2, 0);
    func_0200fa10(0x1e, 0);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0xe000) | 0x2000;
    func_020c36b8(0xaf, 0);
    zero = 0;
    func_02106070(zero, data_0213f2e8, 0x800);
    func_02092dd4(0xa, 0);
    func_020c4798(1);
    func_0206fcf8(4, 2, 0, 0x80);
}
