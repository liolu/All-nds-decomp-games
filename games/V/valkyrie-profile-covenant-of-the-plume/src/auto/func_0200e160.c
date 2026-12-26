/* compiler: 2.0/sp2p2 -O1,p */
#include "m2c.h"
typedef struct {
    u8 unk_00[0x1C];
    u32 src;
    u32 dst;
    u32 unk_24;
    u32 dma;
} CardA;
typedef struct {
    u32 unk_00;
    u32 ctrl;
} CardB;
extern CardA data_020abf00;
extern CardB data_020ac540;
void func_02007478(u32 a, u32 b, u32 c, u32 d);
void func_0200e100(u32 a, u32 b);
void func_0200e160(void) {
    CardA *g;
    CardB *q;
    u32 reg;
    u32 dma;
    u32 dst;
    u32 n;
    u32 src;
    g   = &data_020abf00;
    reg = 0x04100010;
    dma = g->dma;
    dst = g->dst;
    n   = 0x200;
    q   = &data_020ac540;
    func_02007478(dma, reg, dst, n);
    src = g->src;
    func_0200e100((src >> 8) | 0xB7000000, src << 0x18);
    *(volatile u32 *) 0x040001A4 = ((CardB *) q)->ctrl;
}
