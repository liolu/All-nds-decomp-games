/* compiler: 2.0/sp2p2 -O2,p */
/* thunkobj: rename inited = data_020a88c0 */
#include "m2c.h"

extern "C" {

typedef enum { PROCESSOR_ARM9 = 0, PROCESSOR_ARM7 = 1 } Processor;
typedef struct { s32 locked; s32 irq; } LockInfo;
typedef struct { s32 c1; s32 c2; } RomCycle;
typedef struct {
    u32 startAddress;
    u8 nintendoLogo[0x9C];
    char titleName[12];
    u32 gameCode;
    u16 makerCode;
    u8 isRomCode;
    u8 machineCode;
    u8 deviceType;
    u8 exLsiID[3];
    u8 reserved_A[4];
    u8 softVersion;
    u8 complement;
    u16 moduleID;
    u8 unk_C0[0x40];
} CartHeader;
typedef struct {
    u16 moduleID;
    u8 exLsiID[3];
    u8 flags;
    u16 makerCode;
    u32 gameCode;
} CartInfo;
typedef struct { volatile u16 subpInitialized; u16 lockID; } CartWork;

u32 func_0200cc60(u32);
void func_02017158(int, LockInfo *);
void func_020171b4(int, LockInfo *);
void func_020170dc(RomCycle *);
void func_02017124(RomCycle *);
void func_0200de84(void *, u32);
void func_0200ee10(u32, const void *, void *, u32);
int func_02016fd0(void);
void func_0200f294(u32, void *, u32);
void func_0200de50(void);
void func_020171d8(u32);
void WaitByLoop(s32);
extern CartWork data_020a88ac;
extern CartHeader data_020a88e0[];
extern u8 data_020a88e4[];

static inline u16 EnableIrq(void) { u16 prep = *(volatile u16 *) 0x04000208; *(volatile u16 *) 0x04000208 = 1; return prep; }
static inline u16 RestoreIrq(int enable) { u16 prep = *(volatile u16 *) 0x04000208; *(volatile u16 *) 0x04000208 = (u16) enable; return prep; }
static inline void SetPriority(Processor proc) { *(volatile u16 *) 0x04000204 = (u16) ((*(volatile u16 *) 0x04000204 & ~0x8000) | (proc << 15)); }
static inline Processor GetPriority(void) { return (Processor) ((*(volatile u16 *) 0x04000204 & 0x8000) >> 15); }

static inline CartInfo *GetCartInfo(void) { u8 *a = (u8 *) 0x027FFC30; return (CartInfo *) a; }

void func_02017324(void) {
    static int inited;
    int i;
    LockInfo lockInfo; RomCycle rc;
    int irqMask;
    int ime;
    Processor proc;
    if (inited) {
        return;
    }
    inited = 1;
    if (!(*(volatile u16 *) 0x04000300 & 1)) {
        return;
    }
    irqMask = func_0200cc60(0x40000);
    ime = EnableIrq();
    func_02017158(data_020a88ac.lockID, &lockInfo);
    proc = GetPriority();
    func_020170dc(&rc);
    SetPriority(PROCESSOR_ARM9);
    func_0200de84((u8 *) &data_020a88e0 + 0x80, 0x40);
    func_0200ee10(1, (const void *) 0x08000080, (u8 *) &data_020a88e0 + 0x80, 0x40);
    SetPriority(proc);
    func_02017124(&rc);
    func_020171b4(data_020a88ac.lockID, &lockInfo);
    if (*(u8 *) 0x027FFF9B != 0 || *(u8 *) 0x027FFF9A == 0) {
        CartInfo *cip = GetCartInfo();
        CartHeader *chp = data_020a88e0;

        cip->moduleID = chp->moduleID;
        for (i = 0; i < 3; i++) {
            cip->exLsiID[i] = chp->exLsiID[i];
        }
        cip->makerCode = chp->makerCode;
        cip->gameCode = chp->gameCode;
        *(u8 *) 0x027FFF9B = func_02016fd0() ? 1 : 0;
        *(u8 *) 0x027FFF9A = 1;
    }
    func_0200f294(0xFFFF0020, data_020a88e4, 0x9C);
    func_0200de50();
    func_020171d8(((((u32) &data_020a88e0 - 0x02000000) >> 5) << 6) | 1);
    while (data_020a88ac.subpInitialized != 1) {
        WaitByLoop(1);
    }
    RestoreIrq(ime);
    func_0200cc60(irqMask);
}
}
