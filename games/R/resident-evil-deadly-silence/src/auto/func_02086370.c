/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk0;
    s16 width;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u16 base;
    s16 used;
    u16 map[0x400];
    u8 palette;
} Window;

typedef struct {
    s16 x;
    s16 y;
    s16 unk4;
    u16 unk6;
} Label;

extern Label data_0211f6c0[4];

void func_02085a6c(Window *, s32);
void func_02085a74(Window *, s32);
s32 func_02085a10(Window *, u16, s8 *, s32);

typedef struct {
    s8 v[4];
} Text4;

extern Text4 data_0212e39c;

s32 func_020af780(u16, s8 *);
void func_02112754(s8 *, s8 *);

void func_02086370(Window *arg0) {
    Text4 text = data_0212e39c;
    s32 i;
    s16 x;
    s16 y;

    func_02085a6c(arg0, 0);
    func_02085a74(arg0, 0);
    arg0->used = 0;
    for (i = 0; i < 4; i++) {
        func_020af780(data_0211f6c0[i].unk6, data_0213b1b4);
        func_02085a10(arg0, (data_0211f6c0[i].x << 8) | data_0211f6c0[i].y, data_0213b1b4, 1);
    }
    data_021374b0[0x1B] = -1;
    func_02112754(&data_021374b0[0], data_0211f704);
    func_02112754(&data_021374b0[9], data_0211f710);
    func_02112754(&data_021374b0[13], data_0211f714);
    func_02112754(&data_021374b0[21], data_0211f71c);
    func_02085a6c(arg0, 16);
    func_02085a74(arg0, 4);
    x = data_0211f6c0[3].x;
    y = data_0211f6c0[3].y;
    func_02085a10(arg0, ((x + 14) << 8) | y, text.v, 1);
    arg0->base = arg0->used;
    arg0->used = 0;
    func_02085a10(arg0, ((data_0211f6c0[0].x + 10) << 8) | data_0211f6c0[0].y, &data_021374b0[0], 1);
    func_02085a10(arg0, ((data_0211f6c0[1].x + 20) << 8) | data_0211f6c0[1].y, &data_021374b0[9], 1);
    func_02085a10(arg0, ((data_0211f6c0[2].x + 12) << 8) | data_0211f6c0[2].y, &data_021374b0[13], 1);
    func_02085a10(arg0, ((x + 16) << 8) | y, &data_021374b0[21], 1);
    func_02085a74(arg0, 0);
}
