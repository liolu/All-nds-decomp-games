/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
typedef struct {
    volatile u32 s;
    volatile u32 d;
    volatile u32 c;
} Dma;
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
void MIi_DmaSetParams_wait(s32 ch, u32 src, u32 dst, u32 ctl) {
    s32 st = OS_DisableInterrupts();
    Dma *r = &((Dma *) REG_DMA0SAD_ADDR)[ch];
    r->s   = src;
    r->d   = dst;
    r->c   = ctl;
    *(volatile u32 *) REG_DMA0SAD_ADDR;
    *(volatile u32 *) REG_DMA0SAD_ADDR;
    if (ch == 0) {
        r->s = 0;
        r->d = 0;
        r->c = 0x81400001;
    }
    OS_RestoreInterrupts(st);
}
