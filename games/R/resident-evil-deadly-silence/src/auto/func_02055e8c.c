/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Menu {
    u8 unk_00;
    u8 f1;
    u8 unk_02[0xB6];
    u8 *fB8;
} Menu;
typedef struct Work {
    u8 f0;
    u8 unk_01[0x24B1];
    u8 f24B2;
    u8 f24B3;
} Work;
typedef struct Screen {
    u8 pad0[0x1C];
    u8 page[5];
    u8 f21;
    u8 unk_22[0x2A];
    Work *f4C;
    u8 unk_50[0x188];
    s32 sin;
    s32 cos;
} Screen;
extern Menu data_0213b2b4;
extern Screen data_0213b890;
extern s16 data_02127bf4[];
extern u16 data_0213ad84;
f32 _ffltu(u32);
void func_020c4798(s32);
void func_02055d08(s32, u8, u8);
void func_0200f768(s32);
void func_020c3c0c(void *, s32, s32, s32);
void func_020b842c(s32, s32);
s32 func_020976b8(void);

void func_02055e8c(void) {
    Work *w;

    switch (data_0213b890.f21) {
        case 0:
            func_02055d08(0, 0, 0x20);
            func_0200f768(0xC);
            if (data_0213b2b4.fB8[2] == 0) {
                func_020c4798(4);
                return;
            }
            func_020c3c0c(data_0213b890.page, 0, 0, 0x2510);
            w                 = data_0213b890.f4C;
            w->f0             = 0;
            w->f24B2          = data_0213b2b4.fB8[2];
            w->f24B3          = 0xE;
            data_0213b890.sin = data_02127bf4[((s32) (182.04445f * _ffltu(w->f24B3)) >> 4) * 2];
            data_0213b890.cos = data_02127bf4[((int) (182.04445f * _ffltu(w->f24B3)) >> 4) * 2 + 1];
            data_0213b2b4.f1  = 1;
            func_020b842c(6, 0xBF);
            data_0213b890.f21 = 1;
            break;
        case 1:
            if (func_020976b8() != 0) {
                data_0213b890.f21 = 0xFF;
            }
            break;
        default:
            if (data_0213ad84 == 0) {
                func_020c4798(4);
            }
            break;
    }
}
