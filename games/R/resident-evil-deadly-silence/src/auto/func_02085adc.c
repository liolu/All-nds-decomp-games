/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} WindowInfo;

extern WindowInfo data_0211f6a8[];
extern u8 data_027e01ac[][0x10];
extern u8 data_027e01ec[][0x10];

void func_02085a94(Window *, s32);
void func_02106070(u16, void *, u32);

static inline void CpuFill16(u16 value, void *dest, u32 size) {
    volatile u16 data;

    data = value;
    func_02106070(data, dest, size);
}

void func_02085adc(Window *arg0, s32 arg1) {
    const WindowInfo *table = (WindowInfo *) (int) data_0211f6a8;
    const WindowInfo *info  = table + arg1;

    CpuFill16(0, arg0->map, sizeof(arg0->map));
    arg0->unkB = info->unk2;
    arg0->unkA = info->unk0;
    if (arg0->unkA == 0) {
        arg0->unk0 = data_027e01ac[arg0->unkB];
    } else {
        arg0->unk0 = data_027e01ec[arg0->unkB];
    }
    arg0->width   = 28;
    arg0->palette = info->unk3;
    arg0->base    = 0x100;
    arg0->unk6    = 0;
    func_02085a94(arg0, 0);
}
