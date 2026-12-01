/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NitroSDK snd_command.c, the whole file: from https://github.com/GoldieLeGenie/DQIV-DECOMP
 * libs/NitroSDK/src/snd/snd_command.c, renamed to this game's symbols; SND_FlushCommand (func_02052af0) is the
 * older SDK version this game has (no wait for a free slot after a failed send). The file statics and their order
 * give the .bss layout and let -ipa file schedule the loads like the original. */
#include "m2c.h"

#define ATTRIBUTE_ALIGN(n) __attribute__((aligned(n)))

typedef s32 BOOL;

#define TRUE 1

#define FALSE 0

#ifndef NULL

    #define NULL 0

#endif

typedef volatile u16 vu16;

typedef volatile s16 vs16;

typedef volatile u32 vu32;

typedef struct SNDCommand {
    struct SNDCommand *next;
    s32 id;
    u32 arg[4];
} SNDCommand;

typedef struct SNDPlayerWork {
    s16 variable[16];
    u32 tickCounter;
} SNDPlayerWork;

typedef struct SNDSharedWork {
    vu32 finishCommandTag;
    vu32 playerStatus;
    vu16 channelStatus;
    vu16 captureStatus;
    vu32 unk_0c[5];
    SNDPlayerWork player[16];
    vs16 globalVariable[16];
} SNDSharedWork;

SNDCommand *SND_AllocCommand(u32 flags);

void SND_PushCommand(SNDCommand *cmd);

BOOL func_02052af0(u32 flags);

SNDCommand *SND_RecvCommandReply(u32 flags);

BOOL SND_IsFinishedCommandTag(u32 tag);

s32 SND_CountFreeCommand(void);

s32 SND_CountReservedCommand(void);

s32 SND_CountWaitingCommand(void);

static void PxiFifoCallback(u32 tag, u32 data, BOOL err);

static void InitPXI(void);

static void RequestCommandProc(void);

static SNDCommand *AllocCommand(void);

static BOOL IsCommandAvailable(void);

u32 OS_DisableInterrupts(void);

u32 OS_RestoreInterrupts(u32 enabled);

void OS_SpinWait(u32 cycles);

BOOL OS_IsRunOnEmulator(void);

void DC_FlushRange(const void *addr, u32 size);

void func_02053604(s32 fifoID, void (*callback)(u32 tag, u32 data, BOOL err));

BOOL func_02053650(s32 fifoID, s32 proc);

s32 func_02053674(s32 fifoID, u32 data, BOOL err);

u32 SNDi_GetFinishedCommandTag(void);

void SNDi_InitSharedWork(SNDSharedWork *work);

void SNDi_CallAlarmHandler(s32 data);

/* Command manager state: separate file statics (each one gets its own alias class, which lets the
   scheduler move the command-table load past the recvIndex store). The definition order gives the
   .bss layout under -ipa file. */
static u32 sFinishedTag;

/* finished tag */
static u32 sCurrentTag;

/* current tag */
static SNDCommand *sFreeListEnd;

/* free list end */
static SNDCommand *sReserveList;

/* reserve list */
static SNDCommand *sFreeList;

/* free list */
static SNDCommand *sReserveListEnd;

/* reserve list end */
static s32 sRecvIndex;

/* receive index */
static s32 sSendIndex;

/* send index */
static s32 sCount;

/* send count */
static SNDCommand *sWaitingCommandListQueue[9];

static SNDSharedWork sSharedWork ATTRIBUTE_ALIGN(32);

static SNDCommand sCommandArray[256] ATTRIBUTE_ALIGN(32);

extern SNDSharedWork *SNDi_SharedWork;

s32 SND_CountWaitingCommand(void) {
    s32 freeCount    = SND_CountFreeCommand();
    s32 reserveCount = SND_CountReservedCommand();
    return 256 - freeCount - reserveCount;
}
