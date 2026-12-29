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

s32 func_02103720(s8 *, void *);
u32 func_02085738(Window *);
void func_020857ac(Window *);
s32 func_02091d4c(void *, u16 *, u16, u32);
void func_02106070(u16, void *, u32);

static inline void CpuFill16(u16 value, void *dest, u32 size) {
    volatile u16 data;

    data = value;
    func_02106070(data, dest, size);
}

s32 func_020858ec(Window *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 result = 0;
    u16 *dest;
    u16 tile;
    u16 length;
    s8 *last;

    length = func_02103720(data_0213b1b4, arg2);
    if (length == 0) {
        return 0;
    }
    last = &data_0213b1b4[length - 1];
    if (*last == '\r' || *last == '\n') {
        *last = 0;
    }
    dest = &arg0->map[(u8) (arg1 >> 8) + ((u8) arg1 << 5)];
    if (arg3 != 0) {
        tile   = (arg0->base + arg0->used) | (arg0->palette << 12);
        result = func_02091d4c(data_0213b1b4, dest, tile, func_02085738(arg0));
        arg0->used += result;
    } else {
        CpuFill16(0, dest, (arg0->width + 2) * 2);
        CpuFill16(0, dest + 0x20, (arg0->width + 2) * 2);
    }
    func_020857ac(arg0);
    return result;
}
