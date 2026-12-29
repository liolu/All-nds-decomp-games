/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x50];
    u8 cursor;
    u8 unk_51[3];
    u8 state;
    u8 unk_55[5];
    u16 timer;
    u8 unk_5c[0x1C];
    void (*draw)(void);
    u8 pad7C[4];
    void *window;
    u8 pad84[0x154];
    s32 sine;
    s32 cosine;
} Task;

extern Task data_0213b890;

typedef struct {
    u8 unk0;
    u8 unk_01[0x24B1];
    u8 unk24B2;
    u8 unk24B3;
} Work;

typedef struct {
    u8 unk0_0 : 1;
    u8 unk0_1 : 1;
    u8 pad1[4];
    u8 state;
    u8 pad6[3];
    u8 timer;
    u8 padA[2];
    u32 count;
    u8 pad10[0x20];
    Work *work;
} Result;

extern Result *data_02137894;

typedef struct {
    u8 unk_00[0x24];
    u8 unk24;
} Config;

typedef struct {
    u8 unk0;
    u8 unk1;
} Sound;

extern s16 data_02127bf4[];
extern Config data_0213ae0c;
extern u16 data_0213ad84;
extern Sound data_0213b2b4;

void func_0200f768(s32);
void func_0200f7f0(s32);
void func_0206fcf8(s32, s32, s32, s32);
void func_0208f834(s32);
s32 func_02097658(void);
void func_020afad0(void);
void func_020c3c0c(void *, s32, s32, s32);
void func_020c46b4(s32);
void func_020ff204(s32, s32, s32);
f32 _ffltu(u32);

static inline s32 Sin(s32 angle) {
    s32 index = angle >> 4;
    return data_02127bf4[index * 2];
}

static inline s32 Cos(s32 angle) {
    s32 index = (angle >> 4) * 2 + 1;
    return data_02127bf4[index];
}

void func_0208f370(void) {
    Work *work = data_02137894->work;

    switch (data_02137894->state) {
        case 0:
            data_0213ae0c.unk24 = 1;
            func_020afad0();
            func_020c3c0c(data_02137894, 0, 0, 0x2510);
            {
                Work *next = data_02137894->work;

                next->unk0    = 0;
                next->unk24B3 = 14;
                next->unk24B2 = 4;
            }
            data_0213b2b4.unk1 = 1;
            func_0200f7f0(6);
            func_020ff204(1, 0, 1);
            func_0200f768(12);
            *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x300;
            data_02137894->state         = 1;
            break;
        case 1:
            if (func_02097658() != 0) {
                data_02137894->state = 0xFF;
                func_0206fcf8(2, 1, 1, 0x80);
            }
            data_0213b890.sine   = Sin((s32) (182.04445f * _ffltu(work->unk24B3)));
            data_0213b890.cosine = Cos((s32) (182.04445f * _ffltu(work->unk24B3)));
            break;
        default:
            if (data_0213ad84 == 0) {
                func_0208f834(0);
                func_020c46b4(0);
            }
            break;
    }
}
