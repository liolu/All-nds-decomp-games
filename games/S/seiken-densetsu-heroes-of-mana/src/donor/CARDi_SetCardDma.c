/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CARDi_SetCardDma from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/card/calls/CARDi_SetCardDma.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef signed long s32;
typedef volatile u32 vu32;
typedef s32 CARDiOwner;
typedef enum {
    CARD_TARGET_NONE,
    CARD_TARGET_ROM,
    CARD_TARGET_BACKUP
} CARDTargetMode;
typedef struct OSThreadQueue {
    struct OSThread *head;
    struct OSThread *tail;
} OSThreadQueue;
typedef struct CARDiCommandArg {
    int result;
    int type;
    u32 id;
    u32 src;
    u32 dst;
    u32 len;
} CARDiCommandArg;
typedef struct CARDiCommon {
    CARDiCommandArg *cmd;
    int command;
    volatile CARDiOwner lock_owner;
    volatile int lock_ref;
    OSThreadQueue lock_queue[1];
    CARDTargetMode lock_target;
    u32 src;
    u32 dst;
    u32 len;
    u32 dma;
} CARDiCommon;
typedef struct CARDRomStat {
    void (*read_func)(struct CARDRomStat *);
    u32 ctrl;
    u8 *cache_page;
    u32 dummy[5];
    u8 cache_buf[512];
} CARDRomStat;
extern void MIi_CardDmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size);
extern void CARDi_SetRomOp(u32 cmd1, u32 cmd2);
static inline void CARDi_SetRomOpReadPage1(u32 src) {
    CARDi_SetRomOp((u32) (0xB7000000 | (src >> 8)), (u32) (src << 24));
}
extern CARDiCommon cardi_common;
extern CARDRomStat rom_stat __attribute__((aligned(32)));
void CARDi_SetCardDma(void) {
    CARDiCommon *const c = &cardi_common;
    CARDRomStat *const p = &rom_stat;

    MIi_CardDmaCopy32(c->dma, (const void *) 0x04100010, (void *) c->dst, 512);

    CARDi_SetRomOpReadPage1(c->src);
    *(vu32 *) 0x040001a4 = p->ctrl;
}
