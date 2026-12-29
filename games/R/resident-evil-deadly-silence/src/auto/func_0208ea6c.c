/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s8 data_02120058[];

typedef struct {
    s8 text[0x20];
    u16 id;
    u8 x;
    u8 y;
    u8 palette;
    u8 width;
    u8 unk26;
    u8 unk27_0 : 2;
    u8 unk27_2 : 2;
    u8 unk27_4 : 2;
    u8 unk27_6 : 2;
} Text;

typedef struct {
    u16 id;
    u8 x;
    u8 y;
    u8 palette;
    u8 width;
    u8 unk6;
    u8 unk7;
} TextInfo;

typedef struct {
    u8 unk0;
    u8 unk_01[0x24B1];
    u8 unk24B2;
    u8 unk24B3;
} Work;

typedef struct {
    u8 flags;
    u8 unk_01[4];
    u8 state;
    u8 unk_06[3];
    u8 timer;
    u8 unk_0a[2];
    u32 count;
    u8 unk_10[0x20];
    Work *work;
} Result;

extern Result *data_02137894;
extern s32 data_021378a0[6];

typedef struct {
    u16 unk0;
} Pad;

typedef struct {
    u8 unk_00[8];
    u16 unk8;
} Touch;

extern Text data_021378b8[6][3];
extern Pad data_0213ad3c;
extern Touch data_0213ae4c;

s32 func_0208dea4(s32);
void func_0208eefc(void *, Text *);
void func_020b8324(s32);
void func_02103720(s8 *, s8 *, ...);

typedef struct {
    u8 unk_00[0xE];
    u16 used;
} Window;

s32 func_0208ea6c(Window *arg0, s32 arg1) {
    Text text;
    s32 step;
    u16 used;

    if (data_021378a0[arg1] < 0) {
        func_0208eefc(arg0, &data_021378b8[arg1][2]);
        data_02137894->count = 0;
        func_020b8324(0x43);
        return 1;
    }
    if (data_02137894->timer != 0) {
        data_02137894->timer--;
    } else {
        func_020b8324(0x43);
        data_02137894->timer = 1;
    }
    if ((data_0213ad3c.unk0 & 0x30) || data_0213ae4c.unk8 == 1) {
        data_02137894->flags |= 2;
    } else {
        data_02137894->flags &= ~2;
    }
    if (data_02137894->flags & 2) {
        step = data_021378a0[arg1] - data_02137894->count;
    } else {
        step = func_0208dea4(2);
    }
    data_02137894->count += step;
    if (data_02137894->count >= data_021378a0[arg1]) {
        func_0208eefc(arg0, &data_021378b8[arg1][2]);
        data_02137894->count = 0;
        data_02137894->flags &= ~2;
        data_02137894->timer = 0;
        return 1;
    }
    used = arg0->used;
    text = data_021378b8[arg1][2];
    func_02103720(text.text, data_02120058, data_02137894->count);
    func_0208eefc(arg0, &text);
    arg0->used = used;
    return 0;
}
