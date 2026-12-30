/* compiler: 2.0/sp1p5 -O2 -flag no-opt_propagation */
/* thunkobj: rename isInitialized = CTRDGi_PulledOutWork */
#include "hwregs.h"
#include "m2c.h"

extern "C" {
extern u32 OS_SetIrqMask(u32);
extern void CTRDGi_LockByProcessor(u32, void *);
extern void CTRDGi_ChangeLatestAccessCycle(void *);
extern void DC_InvalidateRange(void *, u32);
extern void MI_DmaCopy16(s32, void *, void *, u32);
extern void CTRDGi_RestoreAccessCycle(void *);
extern void CTRDGi_UnlockByProcessor(u32, void *);
extern void MIi_CpuCopy32(void *, void *, u32);
extern void DC_FlushAll(void);
extern void CTRDGi_SendtoPxi(u32);
extern void WaitByLoop(s32);

extern u16 CTRDGi_Work[];
typedef struct {
    u8 pad[0x80];
    u8 h[0x40];
} RH;
typedef struct {
    u16 maker;
    u8 game[3];
    u8 pad;
    u16 h6;
    u32 w8;
} MI;
extern RH data_02041660;
extern u8 data_02041664[];

static inline u16 OS_EnableIrq(void) {
    u16 prep                       = *(volatile u16 *) REG_IME_ADDR;
    *(volatile u16 *) REG_IME_ADDR = 1;
    return prep;
}
static inline u16 OS_RestoreIrq(u16 e) {
    u16 prep                       = *(volatile u16 *) REG_IME_ADDR;
    *(volatile u16 *) REG_IME_ADDR = e;
    return prep;
}

void CTRDGi_InitModuleInfo(void) {
    u32 irq;
    u16 ime;
    MI *dst = (MI *) 0x027FFC30;
    u8 *chp;
    u8 lock[8];
    u8 cycle[8];
    s32 save;
    s32 i;
    static s32 isInitialized;

    if (isInitialized != 0) {
        return;
    }
    isInitialized = 1;
    if (!(*(volatile u16 *) REG_PAUSE_ADDR & 1)) {
        return;
    }
    irq = OS_SetIrqMask(0x40000);
    ime = OS_EnableIrq();
    CTRDGi_LockByProcessor(CTRDGi_Work[1], lock);
    save = (*(volatile u16 *) REG_EXMEMCNT_ADDR & 0x8000) >> 15;
    CTRDGi_ChangeLatestAccessCycle(cycle);
    *(volatile u16 *) REG_EXMEMCNT_ADDR &= ~0x8000;
    DC_InvalidateRange((u8 *) &data_02041660 + 0x80, 0x40);
    MI_DmaCopy16(1, (void *) 0x8000080, (u8 *) &data_02041660 + 0x80, 0x40);
    *(volatile u16 *) REG_EXMEMCNT_ADDR = (*(volatile u16 *) REG_EXMEMCNT_ADDR & ~0x8000) | (save << 15);
    CTRDGi_RestoreAccessCycle(cycle);
    CTRDGi_UnlockByProcessor(CTRDGi_Work[1], lock);
    chp        = (u8 *) &data_02041660;
    dst->maker = *(u16 *) (chp + 0xBE);
    for (i = 0; i < 3; i++) {
        dst->game[i] = chp[i + 0xB5];
    }
    dst->h6 = *(u16 *) (chp + 0xB0);
    dst->w8 = *(u32 *) (chp + 0xAC);
    MIi_CpuCopy32((void *) 0xFFFF0020, data_02041664, 0x9C);
    DC_FlushAll();
    CTRDGi_SendtoPxi((((u32) &data_02041660 - 0x2000000) >> 5) << 6 | 1);
    while (*(volatile u16 *) CTRDGi_Work != 1) {
        WaitByLoop(1);
    }
    (void) OS_RestoreIrq(ime);
    OS_SetIrqMask(irq);
}
}
