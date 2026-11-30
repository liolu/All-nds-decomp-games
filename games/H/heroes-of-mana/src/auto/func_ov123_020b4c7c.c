/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u64 x;
    u32 pad[4];
} V24;
void DC_FlushRange(u8 *, s32);
void GX_LoadBGPltt(u8 *, s32, s32);
void MI_CpuCopy8(u8 *, u8 *, s32);
void func_ov123_020a5a9c(V24 *);
void func_ov123_020ae580(void *, void *);
void *func_ov123_020ae5c8(void *);
void func_ov123_020c8840(u8 *);
u8 *func_ov123_020c887c(void *, s32, s32);
typedef struct {
    u8 b[22];
} S22;
typedef struct {
    u8 b[23];
} S23;
extern S22 data_ov123_020d7e50;
extern S23 data_ov123_020d7e68;
extern u8 data_ov123_020ddd7c;
extern u8 data_ov123_020ddd94;
extern u8 *data_ov123_020e4614;
extern u8 func_0200bb64;
extern u8 func_0200be04;

void func_ov123_020b4c7c(void) {
    S22 a;
    S23 b;
    V24 v;
    u8 *d;
    u8 *s;
    s32 i;
    u8 *pal;

    a = data_ov123_020d7e50;
    b = data_ov123_020d7e68;
    func_ov123_020ae580(&data_ov123_020ddd7c, &func_0200be04);
    func_ov123_020ae580(&data_ov123_020ddd94, &func_0200bb64);
    data_ov123_020e4614 = func_ov123_020c887c(func_ov123_020ae5c8(&b), 0, 4);
    pal                 = func_ov123_020c887c(func_ov123_020ae5c8(&a), 0, 4);
    func_ov123_020a5a9c(&v);
    i = 0;
    if (v.x == 0) {
        d = pal + 0xC0;
        s = pal + 0x40;
        for (; i < 2; i++) {
            MI_CpuCopy8(d, s, 0x20);
            d += 0x20;
            s += 0x20;
        }
    }
    DC_FlushRange(pal, 0x200);
    GX_LoadBGPltt(pal, 0, 0x200);
    func_ov123_020c8840(pal);
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & ~3) | 3;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 3;
    *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & ~3) | 3;
    *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & ~3) | 3;
}
