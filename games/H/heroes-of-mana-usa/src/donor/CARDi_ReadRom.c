/* compiler: 2.0/sp1p5 -O4,s -lang c99 -ipa file -inline on,noauto */
/* CARDi_ReadRom from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/card/card_rom.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef s32 BOOL;
typedef struct OSContext {
    u32 cpsr;
    u32 r[13];
    u32 sp;
    u32 lr;
    u32 pc;
    char unk_40[0x20];
} OSContext;
typedef struct OSThread OSThread;
typedef struct OSMutex OSMutex;
typedef void (*OSThreadSwitchCallback)(OSThread *oldThread, OSThread *newThread);
typedef void (*OSThreadDestructor)(void *);
typedef struct OSThreadLinkedList {
    OSThread *prev;
    OSThread *next;
} OSThreadLinkedList;
typedef struct OSMutexQueue {
    OSMutex *head;
    OSMutex *tail;
} OSMutexQueue;
typedef struct OSThreadQueue {
    OSThread *head;
    OSThread *tail;
} OSThreadQueue;
typedef struct OSThreadInfo {
    u16 isSchedulerWaiting;
    u16 irqDepth;
    OSThread *current;
    OSThread *list;
    OSThreadSwitchCallback callback;
} OSThreadInfo;
typedef struct OSThread {
    OSContext context;
    s32 state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    OSThreadQueue *queue;
    OSThreadLinkedList list;
    OSMutex *mutex;
    OSMutexQueue mutexQueue;
    u32 stackTop;
    u32 stackBottom;
    u32 stackOffset;
    OSThreadQueue joinQueue;
    void *unk_A4[3];
    void *unk_B0;
    OSThreadDestructor destructor;
    void *userParam;
    s32 error;
} OSThread;
extern OSThreadInfo OSi_ThreadInfo;
extern void OS_SleepThread(OSThreadQueue *queue);
static inline OSThreadInfo *OS_GetThreadInfo(void) {
    return &OSi_ThreadInfo;
}
static inline OSThread *OS_GetCurrentThread(void) {
    return OS_GetThreadInfo()->current;
}
extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 irq_flag);
typedef struct UnkCardCmd {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1c;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3c;
    u32 unk_40;
    u32 unk_44;
    u8 unk_48;
    u8 unk_49[3];
    u32 unk_4c;
    u8 unk_50[0x10];
} UnkCardCmd;
struct UnkCardCommon;
typedef void (*UnkCardTask)(struct UnkCardCommon *common);
typedef void (*UnkCardCallback)(void *arg);
typedef struct UnkCardCommon {
    UnkCardCmd *unk_000;
    u32 unk_004;
    vs32 unk_008;
    vs32 unk_00c;
    OSThreadQueue unk_010;
    u32 unk_018;
    u32 unk_01c;
    u32 unk_020;
    u32 unk_024;
    u32 unk_028;
    u32 unk_02c;
    u32 unk_030;
    u32 unk_034;
    UnkCardCallback unk_038;
    void *unk_03c;
    UnkCardTask unk_040;
    OSThread unk_044;
    OSThread *unk_104;
    u32 unk_108;
    OSThreadQueue unk_10c;
    vu32 unk_114;
    u32 unk_118[2];
    u8 unk_120[0x100];
} UnkCardCommon;
typedef struct UnkCardRom {
    void (*unk_000)(struct UnkCardRom *rom);
    u32 unk_004;
    u32 unk_008;
    u32 unk_00c[5];
    u32 unk_020[0x80];
} UnkCardRom;
extern UnkCardCommon cardi_common;
extern u32 cardi_rom_base;
extern UnkCardRom rom_stat;
extern void MI_StopDma(u32 dma);
static inline void CARDi_WaitAndLock(UnkCardCommon *p, UnkCardCallback callback, void *arg) {
    u32 prevIRQState = OS_DisableInterrupts();
    while (p->unk_114 & 4) {
        OS_SleepThread(&p->unk_10c);
    }
    p->unk_114 |= 4;
    p->unk_038 = callback;
    p->unk_03c = arg;
    OS_RestoreInterrupts(prevIRQState);
}
extern void CARDi_SetTask(UnkCardTask task);
extern void CARD_CheckEnabled(void);
extern BOOL CARDi_TryReadCardDma(UnkCardRom *rom);
extern void CARDi_ReadRomSyncCore(UnkCardCommon *common);
extern void CARDi_ReadRom(u32 dma, const void *src, void *dst, u32 len, UnkCardCallback callback, void *arg, BOOL async);
extern BOOL CARD_WaitRomAsync(void);
extern u32 cardi_rom_base;
extern UnkCardRom rom_stat __attribute__((aligned(32)));
BOOL CARDi_TryReadCardDma(UnkCardRom *rom);
void CARDi_ReadRomSyncCore(UnkCardCommon *common);
void CARDi_ReadRom(u32 dma, const void *src, void *dst, u32 len, UnkCardCallback callback, void *arg, BOOL async) {
    UnkCardRom *const rom  = &rom_stat;
    UnkCardCommon *const p = &cardi_common;

    CARD_CheckEnabled();
    CARDi_WaitAndLock(p, callback, arg);
    p->unk_028 = dma;
    p->unk_020 = (u32) dst;
    p->unk_01c = (u32) src + cardi_rom_base;
    p->unk_024 = len;
    if (dma <= 3) {
        MI_StopDma(dma);
    }
    if (CARDi_TryReadCardDma(rom)) {
        if (!async) {
            CARD_WaitRomAsync();
        }
    } else if (async) {
        CARDi_SetTask(CARDi_ReadRomSyncCore);
    } else {
        p->unk_104 = OS_GetCurrentThread();
        CARDi_ReadRomSyncCore(p);
    }
}
BOOL CARD_WaitRomAsync(void);
