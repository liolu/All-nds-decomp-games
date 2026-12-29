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

s32 func_02085acc(Window *);
void func_020857ac(Window *);
s32 func_02091d4c(void *, u16 *, u16, u32);
void func_02106070(u16, void *, u32);

static inline void CpuFill16(u16 value, void *dest, u32 size) {
    volatile u16 data;

    data = value;
    func_02106070(data, dest, size);
}

s32 func_020857d4(Window *arg0, s32 arg1, void *arg2, s32 arg3) {
    u16 tile;
    s32 result = 0;
    u16 *dest;

    if (arg0->width == 0) {
        return 0;
    }
    dest = &arg0->map[(u8) (arg1 >> 8) + ((u8) arg1 << 5)];
    if (arg3 != 0) {
        tile   = (arg0->base + arg0->used) | (arg0->palette << 12);
        result = func_02091d4c(arg2, dest, tile,
                               ((arg0->width * 8) & 0xFFF) | ((u8) (arg0->unk8 | arg0->unk9 | arg0->unk7) << 12) |
                                   ((arg0->unk6 & 0xF) << 20) | ((func_02085acc(arg0) & 0xFF) << 24));
        arg0->used += result;
    } else {
        CpuFill16(0, dest, (arg0->width + 2) * 2);
        CpuFill16(0, dest + 0x20, (arg0->width + 2) * 2);
    }
    func_020857ac(arg0);
    return result;
}
