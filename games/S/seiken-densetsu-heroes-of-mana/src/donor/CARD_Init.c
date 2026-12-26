/* CARD_Init: one-time set-up of the card library */
#include "m2c.h"

typedef struct CardCommon {
    u8 unk_0[0x1c];
    s32 src;
    s32 dst;
    s32 len;
    s32 dma;
    u8 unk_2c[0xc];
    void *callback;
    void *callback_arg;
    u8 unk_40[0xd4];
    s32 flag;
} CardCommon;

extern CardCommon cardi_common;
extern u32 cardi_rom_base;
extern u32 rom_stat;
void CARDi_InitCommon(void);
u32 CARDi_GetRomAccessor(void);
void CARD_InitPulledOutCallback(void);

void CARD_Init(void) {
    CardCommon *p = &cardi_common;
    if (!p->flag) {
        p->flag = 1;
        p->src = p->dst = p->len = 0;
        p->dma                   = -1;
        p->callback              = 0;
        p->callback_arg          = 0;
        cardi_rom_base           = 0;
        CARDi_InitCommon();
        rom_stat = CARDi_GetRomAccessor();
        CARD_InitPulledOutCallback();
    }
}
