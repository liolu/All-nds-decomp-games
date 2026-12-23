/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* WhUpdateDataSharing from https://github.com/tylzars/bakutrainer src/Main/Link/wireless_helper.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned long size_t;
typedef long ptrdiff_t;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile u64 vu64;
typedef volatile s8 vs8;
typedef volatile s16 vs16;
typedef volatile s32 vs32;
typedef volatile s64 vs64;
typedef s32 BOOL;
typedef s16 fx16;
typedef s32 fx32;
typedef s64 fx64;
extern char SDK_AUTOLOAD_DTCM_START[];
extern char SDK_IRQ_STACKSIZE[];
extern char SDK_SYS_STACKSIZE[];
typedef u32 OSIntrMode;
typedef u32 OSIrqMask;
typedef u64 OSTick;
typedef s32 OSArenaId;
typedef s32 OSHeapHandle;
typedef struct OSThread OSThread;
typedef struct OSMutex OSMutex;
typedef struct OSAlarm OSAlarm;
typedef struct {
    OSThread *head;
    OSThread *tail;
} OSThreadQueue;
typedef struct {
    OSMutex *head;
    OSMutex *tail;
} OSMutexQueue;
typedef struct {
    OSThread *prev;
    OSThread *next;
} OSThreadLink;
typedef struct {
    OSMutex *next;
    OSMutex *prev;
} OSMutexLink;
typedef struct {
    u32 cpsr;
    u32 r[13];
    u32 sp;
    u32 lr;
    u32 pc_plus4;
    u32 sp_svc;
    u32 cp_context[7];
} OSContext;
struct OSThread {
    OSContext context;
    u32 state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    OSThreadQueue *queue;
    OSThreadLink link;
    OSMutex *mutex;
    OSMutexQueue mutexQueue;
    u32 stackTop;
    u32 stackBottom;
    u32 stackWarningOffset;
    OSThreadQueue joinQueue;
    void *specific[3];
    OSAlarm *alarmForSleep;
    void (*destructor)(void *);
    void *userParameter;
    int systemErrno;
};
typedef struct {
    u16 isNeedRescheduling;
    u16 irqDepth;
    OSThread *current;
    OSThread *list;
    void (*switchCallback)(OSThread *, OSThread *);
    OSThread idleThread;
    OSThread mainThread;
    u8 idleStack[0xc8];
} OSThreadInfo;
extern OSThreadInfo data_020ca730;
struct OSMutex {
    OSThreadQueue queue;
    OSThread *thread;
    s32 count;
    OSMutexLink link;
};
typedef struct {
    OSThreadQueue queueSend;
    OSThreadQueue queueReceive;
    void **msgArray;
    s32 msgCount;
    s32 firstIndex;
    s32 usedCount;
} OSMessageQueue;
typedef struct {
    u32 lockFlag;
    u16 ownerID;
    u16 extension;
} OSLockWord;
struct OSAlarm {
    void (*handler)(void *);
    void *arg;
    u32 tag;
    u64 fire;
    OSAlarm *prev;
    OSAlarm *next;
    u64 period;
    u64 start;
};
typedef struct {
    u8 language;
    u8 favoriteColor;
    u8 birthMonth;
    u8 birthDay;
    u16 nickName[10];
    u16 nickNameEnd;
    u16 nickNameLength;
    u16 comment[26];
    u16 commentEnd;
    u16 commentLength;
} OSOwnerInfo;
typedef struct Cell {
    struct Cell *prev;
    struct Cell *next;
    s32 size;
} Cell;
extern void func_01ff8000(void);
extern void func_01ff8068(void);
extern OSThreadQueue data_027e0060;
extern void OS_WaitIrq(BOOL clear, OSIrqMask irqFlags);
extern void func_0203d22c(void);
extern void func_0203d230(int n);
extern void func_0203d2b8(void);
extern void func_0203d2c8(void);
extern void func_0203d2d8(void);
extern void func_0203d2e8(void);
extern void func_0203d2f8(void);
extern void func_0203d308(void);
extern void func_0203d318(void);
extern void func_0203d328(void);
extern void func_0203d338(void);
extern void OS_SetIrqFunction(OSIrqMask mask, void (*function)(void));
extern void OSi_EnterDmaCallback(int dmaNo, void (*callback)(void *), void *arg);
extern void OSi_EnterTimerCallback(int timerNo, void (*callback)(void *), void *arg);
extern OSIrqMask OS_SetIrqMask(OSIrqMask mask);
extern OSIrqMask OS_EnableIrqMask(OSIrqMask mask);
extern OSIrqMask OS_DisableIrqMask(OSIrqMask mask);
extern OSIrqMask OS_ResetRequestIrqMask(OSIrqMask mask);
extern void func_0203d520(void);
extern void OS_InitLock(void);
extern s32 OSi_DoLockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), BOOL disableFiq);
extern s32 OS_LockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void));
extern s32 OSi_DoUnlockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), BOOL disableFiq);
extern s32 OS_UnlockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void));
extern s32 OSi_DoTryLockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), BOOL disableFiq);
extern s32 OS_UnlockCartridge(u16 lockID);
extern s32 OS_UnLockCartridge(u16 lockID);
extern s32 OS_TryLockCartridge(u16 lockID);
extern s32 OS_LockCard(u16 lockID);
extern s32 OS_UnlockCard(u16 lockID);
extern u16 OS_ReadOwnerOfLockWord(OSLockWord *lockp);
extern int OS_GetLockID(void);
extern u32 OSi_GetUnusedThreadId(void);
extern void OSi_InsertLinkToQueue(OSThreadQueue *queue, OSThread *thread);
extern OSThread *OSi_RemoveLinkFromQueue(OSThreadQueue *queue);
extern OSThread *OSi_RemoveSpecifiedLinkFromQueue(OSThreadQueue *queue, OSThread *thread);
extern OSMutex *OSi_RemoveMutexLinkFromQueue(OSMutexQueue *queue);
extern void OSi_InsertThreadToList(OSThread *thread);
extern void OSi_RemoveThreadFromList(OSThread *thread);
extern void OSi_RescheduleThread(void);
extern void OS_InitThread(void);
extern void OS_CreateThread(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio);
extern void OS_ExitThread(void);
extern void OSi_ExitThread(OSThread *thread, void *arg);
extern void func_0203de38(void *arg);
extern void OSi_ExitThread_Destroy(void);
extern void OS_SleepThread(OSThreadQueue *queue);
extern void OS_WakeupThread(OSThreadQueue *queue);
extern void OS_WakeupThreadDirect(OSThread *thread);
extern OSThread *func_0203dfac(void);
extern void OS_RescheduleThread(void);
extern BOOL OS_SetThreadPriority(OSThread *thread, u32 prio);
extern u32 func_0203e098(const OSThread *thread);
extern void *OS_SetSwitchThreadCallback(void (*callback)(OSThread *, OSThread *));
extern void OSi_IdleThreadProc(void);
extern u32 OS_DisableScheduler(void);
extern u32 OS_EnableScheduler(void);
extern void OS_SetThreadDestructor(OSThread *thread, void (*destructor)(void *));
extern void OS_InitContext(OSContext *context, u32 newpc, u32 newsp);
extern u32 OS_SaveContext(OSContext *context);
extern void OS_LoadContext(OSContext *context);
extern u32 func_0203e25c(void);
extern u32 func_0203e264(void);
extern BOOL OS_SendMessage(OSMessageQueue *mq, void *msg, s32 flags);
extern BOOL OS_ReceiveMessage(OSMessageQueue *mq, void **msg, s32 flags);
extern BOOL OS_JamMessage(OSMessageQueue *mq, void *msg, s32 flags);
extern void OS_InitMutex(OSMutex *mutex);
extern void OSi_UnlockAllMutex(OSThread *thread);
extern void func_0203e4a4(void);
extern void DC_FlushAll(void);
extern void DC_InvalidateRange(void *addr, u32 size);
extern void DC_StoreRange(void *addr, u32 size);
extern void DC_FlushRange(void *addr, u32 size);
extern void DC_WaitWriteBufferEmpty(void);
extern void IC_InvalidateAll(void);
extern void IC_InvalidateRange(void *addr, u32 size);
extern void OSi_WaitVCount0(void);
extern void OS_Init(void);
extern void OS_InitArena(void);
extern void OS_InitArenaEx(void);
extern void *OS_GetArenaHi(OSArenaId id);
extern void *OS_GetArenaLo(OSArenaId id);
extern void *OS_GetInitArenaHi(OSArenaId id);
extern void *OS_GetInitArenaLo(OSArenaId id);
extern void OS_SetArenaHi(OSArenaId id, void *newHi);
extern void OS_SetArenaLo(OSArenaId id, void *newLo);
extern Cell *DLAddFront(Cell *list, Cell *cell);
extern Cell *DLExtract(Cell *list, Cell *cell);
extern Cell *DLInsert(Cell *list, Cell *cell);
extern void *OS_AllocFromHeap(OSArenaId id, OSHeapHandle heap, u32 size);
extern void OS_FreeToHeap(OSArenaId id, OSHeapHandle heap, void *ptr);
extern OSHeapHandle OS_SetCurrentHeap(OSArenaId id, OSHeapHandle heap);
extern void *OS_InitAlloc(OSArenaId id, void *lo, void *hi, int maxHeaps);
extern OSHeapHandle OS_CreateHeap(OSArenaId id, void *lo, void *hi);
extern s32 func_0203ed14(OSArenaId id, OSHeapHandle heap);
extern u32 func_0203ed7c(void);
extern void func_0203ed90(void);
extern void func_0203eda0(void);
extern void func_0203edb0(u32 clear, u32 set);
extern void OS_SetProtectionRegion1(u32 value);
extern void OS_SetProtectionRegion2(u32 value);
extern void OS_InitException(void);
extern void OSi_ExceptionHandler(void);
extern void func_0203eec8(void);
extern void func_0203eedc(void);
extern void func_0203ef6c(void);
extern void OSi_SetTimerReserved(int timerNum);
extern void func_0203f004(int timerNum, u32 count, u32 control);
extern void func_0203f024(int timerNum);
extern void OS_InitTick(void);
extern BOOL OS_IsTickAvailable(void);
extern void OSi_CountUpTick(void);
extern OSTick OS_GetTick(void);
extern void OSi_ArrangeTimer(OSAlarm *alarm);
extern void OS_InitAlarm(void);
extern void OS_CreateAlarm(OSAlarm *alarm);
extern void OSi_InsertAlarm(OSAlarm *alarm, OSTick fire);
extern void OS_SetPeriodicAlarm(OSAlarm *alarm, OSTick start, OSTick period, void (*handler)(void *), void *arg);
extern void OS_CancelAlarm(OSAlarm *alarm);
extern void AlarmTimerEntry(void *arg);
extern void OSi_AlarmHandler(void);
extern void OS_InitVAlarm(void);
extern OSIntrMode OS_EnableInterrupts(void);
extern OSIntrMode OS_DisableInterrupts(void);
extern OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
extern OSIntrMode OS_DisableInterrupts_IrqAndFiq(void);
extern OSIntrMode OS_RestoreInterrupts_IrqAndFiq(OSIntrMode old);
extern u32 OS_GetCpsrIrqBits(void);
extern u32 OS_GetProcMode(void);
extern void OS_SpinWait(u32 n);
extern void func_0203f6a4(void);
extern void OS_InitReset(void);
extern void ResetFifoReceive(int tag, u32 data, BOOL err);
extern void OS_GetMacAddress(u8 *macAddress);
extern void OS_GetOwnerInfo(OSOwnerInfo *info);
extern void func_0203f7e8(void);
extern void OS_Terminate(void);
extern void OS_Halt(void);
extern void MI_DmaFill32(u32 dmaNo, void *dest, u32 data, u32 size);
extern void MI_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size);
extern void MI_DmaCopy16(u32 dmaNo, const void *src, void *dest, u32 size);
extern void MI_DmaFill32Async(u32 dmaNo, void *dest, u32 data, u32 size, void (*callback)(void *), void *arg);
extern void func_0203fa68(u32 dmaNo);
extern void MI_StopDma(u32 dmaNo);
extern void MI_StopAllDma(void);
extern void MIi_CheckAnotherAutoDMA(u32 dmaNo, u32 mode);
extern void MIi_CheckDma0SourceAddress(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_01ff81e4(u32 dmaNo, u32 src, u32 dest, u32 ctrl);
extern void func_01ff8224(u32 dmaNo, u32 src, u32 dest, u32 ctrl);
extern void func_01ff8294(u32 dmaNo, u32 src, u32 dest, u32 ctrl);
extern void func_01ff82b8(u32 dmaNo, u32 src, u32 dest, u32 ctrl);
extern void func_01ff831c(int dmaNo, const void *src, u32 commandLength);
extern void MIi_CpuClear16(u16 data, void *dest, u32 size);
extern void MIi_CpuCopy16(const void *src, void *dest, u32 size);
extern void MIi_CpuClear32(u32 data, void *dest, u32 size);
extern void MIi_CpuCopy32(const void *src, void *dest, u32 size);
extern void MIi_CpuClearFast(u32 data, void *dest, u32 size);
static inline void MI_CpuClearFast(void *dest, u32 size) {
    MIi_CpuClearFast(0, dest, size);
}
extern void MIi_CpuCopyFast(const void *src, void *dest, u32 size);
extern void func_0203fda0(const void *src, void *dest);
extern void MI_Copy36B(const void *src, void *dest);
extern void func_0203fdd8(const void *src, void *dest);
extern void MI_CpuFill8(void *dest, u8 data, u32 size);
extern void MI_CpuCopy8(const void *src, void *dest, u32 size);
static inline void MI_CpuClear32(void *dest, u32 size) {
    MIi_CpuClear32(0, dest, size);
}
extern u32 MI_SwapWord(u32 setData, vu32 *destp);
extern void func_02040040(u32 dmaNo, const void *src, void *dest, u32 size);
extern void func_020400b4(void);
extern void MI_SetWramBank(u8 bank);
typedef void (*WMCallback)();
typedef struct {
    u16 mUnk_000;
    u8 mUnk_002[0xa];
    u32 mUnk_00c;
    u8 mUnk_010[0x2c];
    u16 mUnk_03c;
    u16 mUnk_03e;
    u8 mUnk_040[0x32];
    u16 mUnk_072;
    u8 mUnk_074[8];
    u32 mUnk_07c;
    u8 mUnk_080[6];
    u16 mUnk_086;
    u8 mUnk_088[0x14];
    u16 mUnk_09c;
    u8 mUnk_09e[0x1e];
    u16 mUnk_0bc;
    u8 mUnk_0be[8];
    u16 mUnk_0c6;
    u8 mUnk_0c8[0x30];
    u16 mUnk_0f8;
    u8 mUnk_0fa[0x88];
    u16 mUnk_182;
    u8 mUnk_184[4];
    u16 mUnk_188;
} WMStatus;
typedef struct {
    u32 mUnk_000;
    WMStatus *st;
    u8 mUnk_008[8];
    void *mUnk_010;
    u16 mUnk_014;
    u16 mUnk_016;
    WMCallback cbTable[0x2c];
    WMCallback mUnk_0c8;
    WMCallback indCb[16];
    u32 indArg[16];
    u32 bitmap;
    u16 mUnk_150;
} WMWork;
typedef struct {
    u16 init;
    WMWork *work;
} WMState;
typedef struct {
    u16 mUnk_00;
    u16 mUnk_02;
    u8 mUnk_04[0x1fc];
} WMDataSet;
typedef struct {
    WMDataSet mUnk_000[4];
    u16 mUnk_800[4];
    u16 mUnk_808;
    u16 mUnk_80a;
    u16 mUnk_80c;
    u16 mUnk_80e;
    u16 mUnk_810;
    u16 mUnk_812;
    u16 mUnk_814;
    u16 mUnk_816;
    u16 mUnk_818;
    u16 mUnk_81a;
    u16 mUnk_81c;
    u16 mUnk_81e;
} WMDataSharing;
typedef struct {
    u16 id;
    u16 mUnk_02;
    u16 mUnk_04;
    u16 mUnk_06;
    u32 mUnk_08;
    u32 mUnk_0c;
    u16 mUnk_10;
    u16 mUnk_12;
    u8 mac[6];
    u16 mUnk_1a;
    u32 mUnk_1c;
    u16 mUnk_20;
    u16 mUnk_22;
    u8 mUnk_24[0x20];
} WMInd;
typedef struct {
    void *mUnk_00;
    u16 mUnk_04;
    u8 mUnk_06[6];
    u16 mUnk_0c;
    u16 mUnk_0e;
    u16 mUnk_10;
    u16 mUnk_12;
    u16 mUnk_14;
    u16 mUnk_16;
    u16 mUnk_18;
    u8 mUnk_1a[0x18];
    u16 mUnk_32;
    u16 mUnk_34;
    u16 mUnk_36;
} WMParentParam;
typedef struct WMTask WMTask;
struct WMTask {
    WMTask *next;
    u32 busy : 1;
    u32 prio : 31;
    u32 mUnk_08;
    void *mUnk_0c;
};
typedef struct {
    OSThread thread;
    WMTask *volatile queue;
    WMTask exitTask;
} WMTaskThread;
extern WMState data_020cd100;
extern OSMessageQueue data_020cd108;
extern void func_020461e4(u32 idx, WMCallback callback);
extern void *func_020461fc(void);
extern int func_02046254(u32 cmd, u16 argc, ...);
extern int func_02046300(void *src, u32 len);
extern WMWork *func_02046370(void);
extern int func_02046380(void);
extern int func_0204639c(void);
extern int func_020463e4(int n, ...);
extern u16 func_02046478(void);
extern u16 func_020464a8(void);
extern int func_020464d8(u32 idx, WMCallback cb, u32 arg);
extern int func_020465b0(void *dest);
extern int func_020465fc(void);
extern int func_02046668(void);
extern u32 func_0204672c(void);
extern u16 func_020467bc(void);
extern int func_0204684c(WMCallback cb);
extern int func_02046884(WMCallback cb);
extern int func_020468c4(WMCallback cb, WMParentParam *p);
extern int func_020469a0(WMParentParam *p);
extern int func_020469f0(WMCallback cb, int x);
extern int func_02046a4c(WMCallback cb);
extern int func_02046a5c(WMCallback cb);
extern int func_02046a9c(WMCallback cb, u16 *p, void *q, u32 arg, u16 extra);
extern int func_02046b68(WMCallback cb, u32 idx);
extern int func_02046c50(WMCallback cb, u32 a, int b, u32 c, u16 e, void *f);
extern int func_02046dc0(WMCallback cb, u32 a, u32 b, u32 c, u16 e, u16 f);
extern int func_02046e28(WMCallback cb, void *a, void *buf, u16 size, u16 x, u16 y, u16 z);
extern int func_02046f58(WMCallback cb);
extern int func_02046fc8(WMDataSharing *buf, u16 n, u16 mask, u16 m, int flag);
extern void func_020475ac(u16 *msg);
extern void func_02047684(WMInd *ind);
extern void func_020477b0(WMInd *ind);
extern int func_0204721c(WMDataSharing *buf);
extern int func_0200fc68(WMDataSharing *buf, void *pa, void *pb);
extern void func_020478a4(WMDataSharing *buf, u32 idx, void *src);
extern void func_02047970(WMDataSharing *buf, int flag);
extern u8 *func_02047ac4(WMDataSharing *buf, u16 *p, u32 n);
extern u8 *func_02047b18(WMDataSharing *buf, u32 mask, u8 *base, u32 n);
extern int func_02047b48(WMDataSharing *buf, u16 n);
extern int func_02047b64(WMDataSharing *buf);
extern int func_02047b70(WMCallback cb, u32 n, void *p);
extern void func_02047be4(void *arg);
extern int func_02047c28(void);
extern int func_02047c60(void);
extern int func_02047c6c(void);
extern void func_02047d00(void);
extern void func_02047d3c(u32 code, u32 status);
extern BOOL func_02047d74(void);
extern void func_02047d90(WMTask *task, u32 a, void *b, u32 prio);
extern void func_02047ef4(void *callback);
static inline fx32 FX_Mul(fx32 v1, fx32 v2) {
    return (fx32) (((fx64) v1 * v2 + 0x800LL) >> 12);
}
extern const s16 FX_SinCosTable_[];
typedef struct {
    fx32 x;
    fx32 y;
    fx32 z;
} VecFx32;
typedef struct {
    fx32 _[9];
} MtxFx33;
typedef struct {
    fx32 _[12];
} MtxFx43;
typedef struct {
    fx32 _[16];
} MtxFx44;
extern fx32 FX_Div(fx32 num, fx32 den);
extern fx64 FX_GetDivResultFx64c(void);
extern fx32 FX_GetDivResult(void);
extern void FX_InvAsync(fx32 x);
extern void FX_DivAsync(fx32 num, fx32 den);
extern u16 FX_Atan2Idx(fx32 y, fx32 x);
extern void func_0203b8d8(const MtxFx33 *src, MtxFx33 *dst, fx32 x, fx32 y, fx32 z);
extern void func_0203b8bc(const MtxFx33 *src, MtxFx33 *dst);
extern void func_0203b998(MtxFx33 *m, fx32 sin, fx32 cos);
extern void func_0203b9b0(const VecFx32 *v, const MtxFx33 *m, VecFx32 *out);
extern void func_0203ba2c(const MtxFx43 *src, MtxFx43 *dst, fx32 x, fx32 y, fx32 z);
extern int func_0203ba60(const MtxFx43 *src, MtxFx43 *dst);
extern void func_0203bdec(const MtxFx43 *a, const MtxFx43 *b, MtxFx43 *ab);
extern void func_0203c0c0(const VecFx32 *pos, const VecFx32 *up, const VecFx32 *target, MtxFx43 *mtx);
extern void func_0203c1c8(fx32 sinFov, fx32 cosFov, fx32 aspect, fx32 n, fx32 f, fx32 scale, MtxFx44 *mtx);
extern void func_0203c314(fx32 t, fx32 b, fx32 l, fx32 r, fx32 n, fx32 f, fx32 scale, MtxFx44 *mtx);
extern fx32 VEC_DotProduct(const VecFx32 *a, const VecFx32 *b);
extern void VEC_CrossProduct(const VecFx32 *a, const VecFx32 *b, VecFx32 *axb);
extern void VEC_Normalize(const VecFx32 *src, VecFx32 *dst);
extern void *memcpy(void *dst, const void *src, size_t n);
extern void *memset(void *dst, int c, size_t n);
extern char *strcpy(char *dst, const char *src);
extern int abs(int x);
extern int memcmp(const void *a, const void *b, size_t n);
extern void qsort(void *base, size_t count, size_t size, int (*compare)(const void *, const void *));
typedef struct FSFile FSFile;
typedef struct FSArchive FSArchive;
typedef struct {
    FSArchive *arc;
    u32 file_id;
} FSFileID;
typedef struct {
    FSArchive *arc;
    u16 idx;
    u16 sub;
    u32 pos;
} FSDirPos;
typedef struct {
    FSArchive *arc;
    u32 pos;
} FSTablePos;
typedef struct {
    union {
        FSFileID file;
        FSDirPos dir;
    } id;
    u32 is_dir;
    u32 name_len;
    char name[0x7f + 1];
} FSDirEntry;
typedef int (*FSReadFunc)(FSArchive *arc, void *dst, u32 pos, u32 len);
typedef int (*FSProc)(void *file, int event);
struct FSArchive {
    u32 name;
    FSArchive *next;
    FSArchive *prev;
    OSThreadQueue q0;
    OSThreadQueue q1;
    vu32 flags;
    struct {
        FSFile *prev;
        FSFile *next;
    } list;
    u32 base;
    u32 fat;
    u32 fat_size;
    u32 fnt;
    u32 fnt_size;
    u32 fat_bak;
    u32 fnt_bak;
    u32 load_mem;
    FSReadFunc read_func;
    FSReadFunc write_func;
    FSReadFunc read_cur;
    FSProc proc;
    u32 proc_mask;
};
struct FSFile {
    FSFile *prev;
    FSFile *next;
    FSArchive *arc;
    vu32 stat;
    u32 command;
    u32 error;
    OSThreadQueue queue;

    union {
        struct {
            u32 own_id;
            u32 top;
            u32 bottom;
            u32 pos;
        } file;
        struct {
            FSDirPos pos;
            u32 parent;
        } dir;
    } prop;

    union {
        struct {
            void *buffer;
            u32 length;
            u32 clamped_length;
        } io;
        FSDirPos seek;
        struct {
            FSDirEntry *entry;
            u32 skip_name;
        } read_dir;
        struct {
            FSDirPos start;
            const u8 *path;
            u32 want_dir;
            void *result;
        } find;
        struct {
            u8 *buffer;
            u32 buffer_size;
            u16 total_length;
            u16 dir_id;
        } get_path;
        FSFileID open_by_id;
        struct {
            u32 top;
            u32 bottom;
            u32 file_id;
        } open_range;
    } arg;
};
extern void func_02040eec(FSFile *file, int result);
extern int func_02040f48(FSFile *file, int command);
extern int func_020410d8(const u8 *a, const u8 *b, u32 n);
extern int func_02041128(FSTablePos *tablePos, void *dst, u32 len);
extern int func_020411e8(FSFile *file, u32 dirId);
extern int func_0204121c(FSFile *file);
extern int func_02041248(FSFile *file);
extern int func_02041274(FSFile *file);
extern int func_0204130c(FSFile *file);
extern int func_02041438(FSFile *file);
extern int func_0204161c(FSFile *file);
extern int func_020419c8(FSFile *file);
extern int func_02041a48(FSFile *file);
extern int func_02041a70(FSFile *file);
extern u32 func_02041a78(const u8 *name, int len);
extern int func_02041ad0(FSArchive *arc, void *dst, u32 pos, u32 len);
extern int func_02041aec(FSArchive *arc, void *src, u32 pos, u32 len);
extern FSFile *func_02041b0c(FSArchive *arc);
extern void func_02041d20(FSFile *file);
extern BOOL func_02041db4(FSFile *file);
extern BOOL func_02041df8(FSFile *file, u32 command);
extern void func_02041f9c(FSArchive *arc);
extern FSArchive *func_02041fc8(const char *name, int len);
extern BOOL func_02042008(FSArchive *arc, const char *name, int len);
extern BOOL func_020420bc(FSArchive *arc, u32 base, u32 fat, u32 fatSize, u32 fnt, u32 fntSize, FSReadFunc read,
                          FSReadFunc write);
extern void func_0204212c(FSArchive *arc, FSProc proc, u32 mask);
extern void func_0204214c(FSArchive *arc, int result);
extern void func_020421d0(u32 dma);
extern void func_020421f8(FSFile *file);
extern BOOL func_02042220(FSFile *file, const u8 *path, FSFileID *idOut, FSDirPos *dirOut);
extern int func_02042364(FSFile *file, void *buf, int len, BOOL async);
extern BOOL FS_ConvertPathToFileID(FSFileID *id, const char *path);
extern BOOL func_02042420(FSFile *file, FSFileID id);
extern BOOL func_02042490(FSFile *file, const char *path);
extern BOOL func_020424d8(FSFile *file);
extern BOOL func_02042514(FSFile *file);
extern int func_020425d4(FSFile *file, void *buf, int len);
extern int func_020425e4(FSFile *file, void *buf, int len);
extern BOOL func_020425f4(FSFile *file, int offset, int origin);
extern void func_02042660(void *arc);
extern int func_02042684(FSArchive *arc, void *dst, u32 pos, u32 len);
extern int func_020426cc(FSArchive *arc, void *dst, u32 pos, u32 len);
extern int func_020426d4(void *file, int event);
extern int func_02042740(FSArchive *arc, void *dst, u32 pos, u32 len);
extern int func_02042748(void *file, int event);
extern void FS_Init(u32 dma);
typedef struct PMCallbackInfo PMCallbackInfo;
struct PMCallbackInfo {
    void (*func)(void *arg);
    void *arg;
    PMCallbackInfo *next;
};
extern BOOL func_020436e0(void);
extern void func_02043700(void);
extern void func_02043740(void);
extern void func_02043790(void);
extern void func_020437ec(u32 value, u32 *dest);
extern void func_020437f8(u32 result);
extern void func_02043828(void);
extern void func_020438c0(int tag, u32 data, BOOL err);
extern void func_02043954(u32 *words, int count);
extern int func_02043a14(u32 a, u32 b);
extern int func_02043aa0(u32 cmd, u32 data, u16 *res, void (*cb)(u32, u32 *), u32 *arg);
extern int func_02043b24(u32 cmd, u32 data, u16 *res);
extern int func_02043b68(u32 a, void (*cb)(u32, u32 *), u32 *arg);
extern int func_02043bcc(u32 a);
extern int func_02043c00(u32 a, u32 b, void (*cb)(u32, u32 *), u32 *arg);
extern int func_02043c88(u32 a, u32 b);
extern int func_02043cbc(void (*cb)(u32, u32 *), u32 *arg);
extern int func_02043d10(void);
extern int func_02043d5c(void);
extern int func_02043d98(u32 value);
extern int func_02043db0(u32 value);
extern int func_02043de0(u32 value);
extern int func_02043dfc(u32 *a, u32 *b);
extern void func_02043e5c(u32 word);
extern void func_02043e88(u32 flags, u32 a, u32 b);
extern int func_02044194(int a, int b, int c, int d);
extern int func_020443ac(int a);
extern BOOL func_020443cc(void);
extern void func_020443e8(PMCallbackInfo **head, PMCallbackInfo *node);
extern void func_02044434(PMCallbackInfo *list);
extern void func_0204445c(PMCallbackInfo *node);
extern void func_02044474(void);
typedef struct {
    u32 type;
    void *buffer;
    u32 size;
    u32 rate;
    u32 loop;
    void (*full)(u32 result, void *arg);
    void *fullArg;
} MICAutoParam;
extern void MIC_Init(void);
extern u32 MIC_StartAutoSamplingAsync(MICAutoParam *param, void (*callback)(u32 result, void *arg), void *arg);
extern u32 MIC_StartAutoSampling(MICAutoParam *param);
extern u32 MIC_StopAutoSamplingAsync(void (*callback)(u32 result, void *arg), void *arg);
extern u32 MIC_StopAutoSampling(void);
extern u32 func_02043454(void);
extern void func_02043464(int tag, u32 data, BOOL err);
extern BOOL func_0204358c(u32 buffer, u32 size, u32 rate, u32 type);
extern BOOL func_02043690(void);
extern void func_020436b8(u32 result, void *arg);
extern void func_020436c8(void);
typedef struct Unk_020c1b0c {
    s32 mUnk_00;
    u32 mUnk_04;
    s32 mUnk_08;
    void *mUnk_0c;
    u8 mUnk_10[4];
    u32 mUnk_14[2];
    u32 mUnk_1c[2];
    u8 *mUnk_24;
    u8 mUnk_28[4];
} Unk_020c1b0c;
typedef struct Transfer {

    u32 mSrc;

    u32 mDst;

    u32 mSize;
    u32 mUnpackedSize;
    u16 mFile;

    u8 mUnk_12;
    u8 mUnk_13;
} Transfer;
typedef struct VramGroup {
    vu8 *mCtrl[4];

    u16 mSizeKb[4];
    u32 mAddr[4];
    u8 mCtrlValue[4];

    u16 mSize16Kb;
    u8 mBankCount;
    u8 mUnk_2f;
} VramGroup;
typedef struct VramBank {
    vu8 *mCtrl;
    u32 mAddr;
    u8 mCtrlValue;
    u8 mUnk_9[3];
} VramBank;
typedef struct SystemState {
    void *mFileTable;

    u8 mKeyRepeatTimers[0xc];
    u16 mKeysDown;
    u16 mKeysPressed;
    u16 mKeysReleased;

    u16 mKeysEnabled;

    u16 mKeysRepeatDown;
    u16 mKeysRepeatPressed;
    u16 mKeysRepeatReleased;

    u8 mKeyHistory[16];
    u8 mKeyHistoryIndex;
    u8 mUnk_02f;
    u8 *mHeapBoundary;
    s32 mLowHeap;
    s32 mHighHeap;
    Transfer *mTransfers;
    VramGroup mPlttVramGroup;
    VramGroup mTexVramGroup;
    VramBank mUnk_0a0;
    VramBank mUnk_0ac;

    u8 mVramBankRecordIndex[9];
    u8 mVramBanksChanged;
    u8 mUnk_0c2[2];

    void *mMicBuffer;
    u8 *mMicSamples;

    u16 mMicBufferSize;
    u8 mUnk_0ce[2];
    MICAutoParam mMicParam;
    u16 mMicBandHistory[16][8];

    u32 mMicBandSums[8];
    u32 mMicBandHistoryTotals[8];

    u8 mMicSpectrumShift;
    u8 mUnk_22d[3];
    void (*mUnk_230)(u16);
    s32 mUnk_234;
    s32 mUnk_238;
    s32 mUnk_23c;
    void (*mUnk_240)(void);
    s32 mUnk_244;
    s32 mUnk_248;
    void (*mCommErrorFunc)(int);
    Unk_020c1b0c mUnk_250;
    u8 mUnk_27c[4];
    s32 mUnk_280;
    u16 *mUnk_284;

    u16 mLinkSlotMask;
    u16 mPrevLinkSlotMask;
    u16 mUnchangedLinkSlotMaskCount;
    u16 mUnk_28e;
    u16 mUnk_290;
    u16 mUnk_292;
    u16 mUnk_294;
    u16 mUnk_296;
    u8 *mUnk_298;
    u8 mUnk_29c[0x2a2 - 0x29c];

    u8 mConnectAttemptCount;
    u8 mUnk_2a3;
    s8 mUnk_2a4[2];
    u8 mUnk_2a6_0 : 1;
    u8 mUnk_2a6_1 : 1;
    u8 mUnk_2a6_2 : 6;
    u8 mUnk_2a7;
    s32 mUnk_2a8;
    u8 mTouchPressed : 1;
    u8 mTouchDown : 1;
    u8 mTouchReleased : 1;
    u8 mUnk_2ac_3 : 1;

    u8 mTouchEnabled : 1;

    u8 mUseTouchReleaseTimer : 1;
    u8 mUnk_2ac_6 : 2;

    u8 mTouchSample;

    u8 mTouchX;
    u8 mTouchY;

    u8 mTouchReleaseTimer;
    u8 mTouchMaxX;
    u8 mTouchMaxY;
    u8 mTouchMinX;
    u8 mTouchMinY;
    u8 mUnk_2b5[0x2b8 - 0x2b5];
    s32 mUnk_2b8;
    s32 mUnk_2bc;
    s32 mUnk_2c0;
    s32 mUnk_2c4;
    s32 mUnk_2c8;

    u16 mImageWidth;
    u16 mImageHeight;
    u16 mUnk_2d0;
    u8 mUnk_2d2[2];
    s32 mBg3X;
    s32 mBg3Y;
    s32 mSubBg3X;
    s32 mSubBg3Y;
    u16 mBg3Pa;
    u16 mBg3Pd;

    u16 mWin0H;
    u16 mWin0V;
    u16 mWin1H;
    u16 mWin1V;

    u8 mWindowBits;
    u8 mUnk_2f1;
    u16 mSubWin0H;
    u16 mSubWin0V;
    u16 mSubWin1H;
    u16 mSubWin1V;
    u8 mSubWindowBits;
    u8 mUnk_2fb;

    s16 mTextBoundsMinX;
    s16 mTextBoundsMinY;
    s16 mTextBoundsMaxX;
    s16 mTextBoundsMaxY;
    u32 (*mTextEscapeFunc)(u32);
    u16 mUnk_308;
    u8 mUnk_30a[2];
    u16 mTextCharLimit;

    u16 mTextReplacementChar;

    u8 mTextLineBreakChar;
    u8 mUnk_311[2];

    u8 mTextWindowLineIndex;
    u8 mTextWindowLineCount;

    u8 mTextLineCount;
    u8 mUnk_316;

    u8 mTextIncomplete : 1;
    u8 mUnk_317_1 : 7;

    u8 mUseTextEscapes;
    u8 mUnk_319[3];
    void (*mSaveCallback)(u32);
    u8 *mUnk_320;
    s32 mUnk_324;

    u16 mSaveStoreSize;

    u16 mSaveFirstField;

    u16 mSaveLastField;
    u8 mUnk_32e;
    u8 mUnk_32f;
    u16 mBackupLockId;
    u8 mUnk_332[2];
    s32 mFileTableSize;
    u32 mLoadedFileSize;
    u16 mCacheHitSlotIndex;
    u8 mUnk_33e[2];
    u16 mUnk_340[4];
    u8 mUnk_348[4];
    u8 *mUnk_34c;
    u32 mUnk_350;
    u16 mUnk_354;
    u8 mUnk_356[0x390 - 0x356];
    u32 mUnk_390[(0x42c - 0x390) / 4];
    s32 mUnk_42c;
    u8 mUnk_430[0x450 - 0x430];
    u32 mUnk_450;
    u16 mUnk_454;

    u8 mBackupTimer;
    u8 mUnk_457;

    u8 mClearedSaveBlocks[4];

    vu32 mElapsedFrames;
    u32 mUnk_460;
    void (*mUnk_464)(void *data, u32 size);

    void (*mFrameIrqCallback)(void);
    u32 mFlags;
    s32 mUnk_470;
    u8 mUnk_474[4];
    u32 mRandomSeed;

    u16 mTransferSizeLimitKb;

    u16 mTransferLimit;
    u16 mTransferCount;
    u8 mUnk_482[2];

    s32 mTransferSize;
    u16 mFrameStartLine;
    u16 mTransferBytesPerLine;
    s8 mUnk_48c;
    s8 mUnk_48d;
    u8 mUnk_48e;
    u8 mUnk_48f;
    u8 mFadeState[2];
    u8 mUnk_492;

    u8 mUseTrackerVolume;
    u8 mUseWaves;
    u8 mUnk_495;
    s16 mUnk_496;
    s32 mUnk_498;
    u16 mImageIds[2];
    s32 mUnk_4a0;
} SystemState;
extern SystemState gSystemState;
extern FSFile gBankFile;
extern void InitSystem(u32 a);
extern void InitSystemEx(u32 a, int b, int c);
extern void UpdateSystemAndWait(void);
extern void UpdateSystem(int flags);
extern void func_0201c1d0(void *arg);
extern void HandleFrameIrq(void);
extern void UpdateKeys(void);
extern void ResetKeys(void);
extern void *Alloc(u32 size);
extern void *AllocWithFlags(u32 size, u32 flags);
extern int Free(void *p);
extern u16 GetTexFileKeyCount(void);
extern u16 GetPlttFileKeyCount(void);
extern u32 func_0201c550(void);
extern u32 GetPaletteFileKeyEnd(void);
typedef struct Unk_PoolRange {
    u16 mUnk_0;
    u16 mPrev;
    u16 mNext;
    u16 mUnk_6;
} Unk_PoolRange;
typedef struct Unk_SlotPair {
    u16 mKey;
    u16 mPaletteIndex;
} Unk_SlotPair;
typedef struct TextureSlot {

    u32 mUnk_0[2];

    s32 mKey;

    u16 mNodeIndex;

    u16 mPathCount;
} TextureSlot;
typedef struct PaletteChainEntry {

    u16 mKey;

    u8 mChainPrev;
    u8 mChainNext;

    u8 mPrev;
    u8 mNext;

    u8 mUnk_6;
    u8 mUnk_7;
} PaletteChainEntry;
typedef struct TextureLayer {

    void *mOam;

    Unk_PoolRange *mNodes;
    TextureSlot *mSlots;

    Unk_PoolRange *mBlocks;
    void *mMats;

    u16 mUnk_014[0x80];
    u8 mUnk_114;

    u8 mUnk_115[0x516 - 0x115];
    u16 mUnk_516;

    PaletteChainEntry *mUnk_518;
    u8 mUnk_51c[0x10];
    u8 *mUnk_52c;

    void *mSortKeys;

    Unk_SlotPair mUnk_534[0x10];

    u16 mEntryCount;
    u8 mMatCount;

    u8 mUnitShift;

    u16 mUnitCount;
    u8 mOamCount;

    u8 mUnk_57b;

    u8 mUnk_57c;
    u8 mUnk_57d[3];
} TextureLayer;
typedef struct TextureBlocks {
    u32 mUnk_000;
    void *mUnk_004;
    u8 *mUnk_008;
    u32 mUnk_00c;
    u16 mUnk_010;
    u16 mUnk_012;

    u16 mPaletteCount;
    u8 mUnk_016;
    u8 mUnk_017;
    TextureLayer mLayers[2];
    u8 mUnk_b18[4];

    u32 *mPackOffsets;

    u32 *mBlockTable;
    u16 mPaletteFile;
    u16 mBlockFile;
    s16 mUnk_b28;

    u16 mBlockCount;
    s8 mUnk_b2c;
    u8 mUnk_b2d;

    u8 mBlockFileKind;
} TextureBlocks;
extern TextureBlocks gTextureBlocks;
extern u16 data_020c9e04;
extern void *data_020c9e10;
extern u16 *data_020c9e14;
extern u8 *data_020c9e1c;
extern WMDataSharing data_020c9e60;
extern void QueueTransferEx(u32 file, u32 src, u32 dst, u32 size, u32 unpackedSize, u8 mode, u8 flag);
extern void QueueTransfer(u16 file, u32 src, u32 dst, u32 size);
extern void ClearTransferQueue(void);
extern u32 LimitTransferSize(u32 size);
extern void func_0201c78c(void);
extern void ProcessTransfers(int flags);
typedef struct VramBankRecord {
    u8 mBank;
    u8 mSizeKb;
    u8 mUse;
    u8 mUnk_3;
    u32 mAddr;
    u8 mUnk_8;
    u8 mUnk_9;
    u8 mUnk_a[2];
} VramBankRecord;
typedef struct Unk_020c1834 {
    u8 mUnk_00[8];
    u32 mUnk_08;
    u32 mUnk_0c;
    u8 mUnk_10[0x30];
} Unk_020c1834;
typedef struct VramCacheNode {

    u32 mOffset;

    u32 mSize;
    u16 mSlotIndex;
    u16 mPrev;
    u16 mNext;
    u8 mUnk_0e[2];
} VramCacheNode;
typedef struct VramCacheSlot {
    s32 mKey;
    u16 mNodeIndex;
    u16 mUnk_06;
} VramCacheSlot;
typedef struct AnimTrack {
    void *mData;
    u32 mFrameIndex;
    u32 mNextFrameIndex;

    u8 mNextWeight;

    u8 mFlags;
    u8 mUnk_0e[2];
} AnimTrack;
typedef struct PoseNode {
    u8 mFirstChild;
    u8 mNextSibling;
    s8 mScaleX;
    s8 mScaleY;
    s8 mScaleZ;
    s8 mAngleX;
    s8 mAngleY;
    s8 mAngleZ;
    s16 mPosX;
    s16 mPosY;
    s16 mPosZ;
    s8 mMtxStoreIndex;
    u8 mUnk_f;
} PoseNode;
typedef struct GxState {
    VramCacheNode *mTexNodes;
    VramCacheSlot *mTexSlots;
    Unk_PoolRange *mTexBlocks;
    VramCacheNode *mPlttNodes;
    VramCacheSlot *mPlttSlots;
    Unk_PoolRange *mPlttBlocks;
    AnimTrack mAnimTracks[2];
    PoseNode *mPoseNodes;

    u16 mPlaceEntryId;

    u16 mMoveEntryId;

    s16 mInverseScale;

    u8 mInverseScaleNodeIndex;
    u8 mUnk_43;

    u8 mModelShift;
    u8 mUnk_45;

    u8 mStopNodeIndex;
    u8 mUnk_47;
    u8 mTrack1Blend;

    u8 mTrackFillCount;

    u8 mHighestNodeIndex;
    u8 mUnk_4b;

    u32 mTexLookupCount;
    u32 mTexProbeCount;
    u16 mTexFile;
    u16 mPlttFile;

    u16 mTexFileKeyCount;
    u16 mPlttFileKeyCount;
    u8 mUnk_5c[2];
    u16 mPlttEntryCount;
    u16 mTexEntryCount;
    u16 mTexBlockCount;
    u16 mPlttBlockCount;
    u8 mUnk_66[2];
} GxState;
extern Unk_020c1834 data_020c1834;
extern const u32 gVramCtrlAddrs[9];
extern const u8 gVramCtrlBitOffsets[9];
extern const VramBankRecord gVramBankRecords[];
extern const u16 gHashSteps[128];
typedef struct TexInfo {

    u32 mDataOffset;
    u32 mUnk_04;
    s16 mX;
    s16 mY;
    s16 mWidth;
    s16 mHeight;

    u8 mRecordCount;
    u8 mSizeCode;
    s8 mUnk_12;
    u8 mUnk_13;
    u8 mPaletteListIndex;
    u8 mPaletteCount;
    u8 mUnk_16[2];
} TexInfo;
extern const u16 data_02050978[16];
extern const u8 data_02050998[16][2];
typedef struct TexRec {
    s32 mUnk_00_0 : 9;
    s32 mUnk_00_9 : 9;
    u32 mUnk_00_18 : 3;
    u32 mUnk_00_21 : 4;
    u32 mUnk_00_25 : 7;
    u32 mUnk_04;
} TexRec;
extern void func_0202ad34(void);
extern void func_0202ad38(void);
extern void func_0202ad3c(void);
extern int func_0202ad40(void);
extern void func_0202ad48(int a);
extern void func_0202ad4c(void);
extern void func_0202ad50(void);
extern void func_0202ad54(void);
extern u16 GetPaletteFile(void);
extern u16 GetBlockFile(void);
extern u8 GetUnitShift(int layer);
extern int GetSpriteTile(void);
extern s8 GetSpritePalette(void);
extern u32 *GetBlockHeader(u32 index);
extern u16 GetBlockCount(void);
extern u32 GetOamFillCount(int layer);
extern void ResetOam(int layer);
extern void GetTexInfo(u32 index, TexInfo *out, u32 sub);
extern u16 FreeLayerBlock(u32 index, int layer);
extern void RemoveLayerKey(int layer, u32 key);
extern u16 RemoveLeastRecentLayerCacheEntry(u32 index, int layer);
extern u32 GetSizeCodeBytes(u32 index, int mode);
extern u16 FindOrLoadLayerBlock(u32 code, u32 key, u32 sub, u32 mode, u32 count, int layer);
extern void ResetTextureLayer(int layer);
extern void SetupTextureLayer(int a, int b, int c, u32 d, int e);
extern void ReleaseTextureLayers(void);
extern void ReleaseTextureLayersEx(int a);
extern void ArrangeTilesInRows(void *dst, const void *src, u32 w, u32 h, BOOL mode);
extern void ExpandRowsToColors(Transfer *entry, const void *src, u32 w);
extern void MoveChainEntryToListEnd(u32 i, TextureLayer *textureLayer);
extern u32 FindChainEntry(u32 key, u32 val, TextureLayer *textureLayer);
extern u32 func_0202c5fc(u32 index, u32 key, u32 val, TextureLayer *textureLayer);
extern s32 func_0202c778(u16 *keys, int a, u32 n, int layer);
extern s32 func_0202ca80(u16 *ids, int flag, u32 count, int layer);
extern void func_0202cce0(u32 obj, u32 rec, u8 *out);
extern u8 GetMatCount(int layer);
extern u32 FindOrAddMat(int angle, int sx, int sy, u32 flags);
extern void DrawSprite(int id, int x, int y, int w, int layer);
extern void DrawSpriteEx(int id, int x, int y, int w, int angle, int sx, int sy, int layer);
extern int GetSpritePoint(u16 flags, int index, s32 *out);
extern int GetSpriteRect(int obj, int a, s32 *rect);
extern void WriteOam(int layer);
typedef struct IndexNode16 {
    u8 mUnk_0[0xa];
    u16 mPrev;
    u16 mNext;
    u8 mUnk_e[2];
} IndexNode16;
extern void SetupImageLayer(int a, int b, u32 c, u32 d);
extern u8 *UploadPalette(u8 *palette, u32 count, int a, int layers);
extern void UpdateFade(void);
extern void RunImageWithSprite(int a, int b, int c, u16 image, u16 sprite);
extern int IsFadeState(int layers, int state);
extern int TestBits(int a, int b);
extern void StartFade(int a);
extern void StartFadeClear(int a);
extern void FadeClearAndWait(int a);
extern void FadeAndWait(int a);
extern void SetFaded(int a);
extern void SetFadeClear(int a);
extern int UpdateWaitForReleaseOrTimeout(u32 *frames, int *touched, u32 minFrames, u32 maxFrames, int layers);
extern void RunImage(int a, int b, int c, int d, int e);
extern void MoveIndexNode16ToEnd(IndexNode16 *list, u32 index);
typedef struct IndexNode {
    u16 mUnk_0;
    u16 mPrev;
    u16 mNext;
    u16 mUnk_6;
} IndexNode;
extern void MoveIndexNodeToEnd(IndexNode *list, u32 index);
typedef struct Unk_020c6adc {
    u8 mUnk_00[0xc];
    u16 mUnk_0c;
    u8 mUnk_0e[0x38 - 0xe];
} Unk_020c6adc;
extern Unk_020c6adc data_020c6adc;
extern void ExchangeCommRecords(void);
extern void CountUnchangedSlotMask(void);
extern void ClearCommSendData(void);
extern void ShowCommError(int a);
extern void HaltOnCommError(void);
extern void UpdateCommChild(void);
extern void ConnectCommAsChild(void);
extern void func_02034cdc(void);
extern void WriteU32AsHalfwords(u32 value, void *dst);
extern u32 ReadU32FromHalfwords(void *src);
extern void WriteU32Bytes(u32 value, u8 *dst);
extern void ServeCommFiles(void);
extern int IsCommReading(void);
extern void func_020350a0(void);
extern void func_020350e8(u16 value);
extern int func_020350f8(void);
typedef struct StateC {
    u16 mUnk_0;
    u16 mUnk_2;
    u16 *mUnk_4;

    u8 *mPacket;
} StateC;
extern StateC data_020c66d4[];
extern u8 gCommSendData[] __attribute__((aligned(32)));
extern u8 gCommRecords[] __attribute__((aligned(32)));
extern u32 gCommRecordReceived[] __attribute__((aligned(32)));
extern u8 gCommConnectData[] __attribute__((aligned(32)));
extern void ReleaseComm(void);
extern BOOL func_020010b4(u32 timeout);
extern void ShutDownComm(void);
extern void UpdateCommParent(void);
typedef struct FontRange {
    u16 mFirst;
    u16 mLast;
    u16 mGlyph;
} FontRange;
extern u16 ReadTextChar(const u8 **text);
extern void WriteTextChar(u8 **out, u32 code);
extern u32 NormalizeSpace(u32 code);
extern void DrawText(int x, int y, const void *font, const char *text, int align, int width, int height, int layer);
extern int DrawTextEx(int x, int y, const FontRange *const *fonts, u8 fontIndex, const u8 *text, u16 angle, u32 flags,
                      u32 width, int height, int layer);
extern const u8 *GetFileValueEntry(u16 id, int index);
extern const u8 *GetFileValueData(u32 id, const u8 *entry);
extern int GetFileValueType(u16 id, int index);
extern const u8 *GetFileString(u16 id, int index);
extern int GetFileValue(u16 id, int index);
extern void CopyFileString(int id, int index, u8 *dst, int flags, ...);
extern int CountFileStringChars(u16 id, int index, int flags);
extern void func_02021fa8(const char *fmt, ...);
typedef struct WirelessMsg {
    u16 mUnk_00;
    u16 mError;
    u16 mMpStateCode;
    u16 mUnk_06;
    u16 mStateCode;
    u16 mAssignedAid;
    u8 mUnk_0c[4];
    u16 mChildAid;
} WirelessMsg;
typedef struct WirelessWork {
    u16 mUnk_00;

    u16 mAidBits;
    u16 mAid;
    u8 mUnk_06[0x16];

    u32 (*mParentWepKeyFunc)(void *key, void *param);
    u32 mSendBufferSize;

    int mError;
    u32 (*mChildWepKeyFunc)(void *key, void *param);
    u8 mUnk_2c[4];

    void (*mPrintFunc)(const char *fmt, ...);
    int mConnectMode;
    int mSysState;
    u32 mRecvBufferSize;

    int (*mChildConnectedFunc)(WirelessMsg *msg);
    u8 mUnk_44[0x1c];
} WirelessWork;
extern char gWmApiIdUnknownName[];
extern char gWmApiIdIndicationName[];
extern char gWmApiIdPortSendName[];
extern char gWmApiIdPortRecvName[];
extern char gWmApiIdReadStatusName[];
extern char gWhSysStateStopName[];
extern char gWhSysStateIdleName[];
extern char gWhSysStateScanningName[];
extern char gWhSysStateBusyName[];
extern char gWhSysStateConnectedName[];
extern char gWhSysStateDataSharingName[];
extern char gWhSysStateKeySharingName[];
extern char gWhSysStateMeasureChannelName[];
extern char gWhSysStateConnectFailName[];
extern char gWhSysStateErrorName[];
extern u8 gWhWepKey[0x30];
extern WMParentParam gWhParentParam __attribute__((aligned(32)));
extern u16 gWhChildConnectData[0x60] __attribute__((aligned(32)));
extern u16 data_02111a20[0x100];
extern u8 gWhSendBuffer[0x220];
extern u8 gWhRecvBuffer[0x480];
extern WMDataSharing gWhKeySharing;
extern WMDataSharing data_02112c80 __attribute__((aligned(32)));
extern const char *WhGetStateCodeName(u32 code);
extern void WhSetSysState(int state);
extern void _Z16unkfunc_02121100i(int error);
extern BOOL WhSetParentParam(void);
extern void WhSetParentParamCallback(WirelessMsg *msg);
extern BOOL WhSetParentWepKey(void);
extern void WhSetParentWepKeyCallback(WirelessMsg *msg);
extern BOOL WhStartParent(void);
extern void WhStartParentCallback(WirelessMsg *msg);
extern BOOL WhStartParentMp(void);
extern void WhStartParentMpCallback(WirelessMsg *msg);
extern BOOL WhStartParentKeyShare(void);
extern BOOL WhEndParentKeyShareAndMp(void);
extern BOOL WhEndParentMp(void);
extern void WhEndParentMpCallback(WirelessMsg *msg);
extern BOOL WhEndParent(void);
extern void WhEndParentCallback(WirelessMsg *msg);
extern BOOL WhSetChildWepKey(void);
extern void WhSetChildWepKeyCallback(WirelessMsg *msg);
extern BOOL WhStartChild(void);
extern void WhStartChildCallback(WirelessMsg *msg);
extern BOOL WhStartChildMp(void);
extern void WhStartChildMpCallback(WirelessMsg *msg);
extern BOOL WhStartChildKeyShare(void);
extern BOOL WhEndChildKeyShareAndMp(void);
extern BOOL WhEndChildMp(void);
extern void WhEndChildMpCallback(WirelessMsg *msg);
extern BOOL WhEndChild(void);
extern void WhEndChildCallback(WirelessMsg *msg);
extern BOOL WhStartShutDown(void);
extern void WhShutDownCallback(WirelessMsg *msg);
extern int WhGetSysState(void);
extern int WhConnectAsParent(int mode, u16 b, u16 c);
extern int WhConnectAsChild(int mode, const void *data);
extern u8 *WhGetSharedData(u32 n);
extern BOOL _Z16unkfunc_021227ecPKv(void *buf);
extern void WhShutDownOrFail(void);
extern void WhFinalize(void);
extern u16 WhGetAid(void);
extern const char *gWmApiIdNames[5];
extern const char *gWhSysStateNames[10];
extern WirelessWork gWirelessWork;
extern const char *gWmStateCodeNames[27];
extern char gWhSysStateConnectFailName[];
extern char gWhSysStateIdleName[];
extern char gWmApiIdPortRecvName[];
extern char gWmApiIdReadStatusName[];
extern const u8 wireless_unused2[19];
extern const u8 wireless_unused0[6];
extern char gWhSysStateStopName[];
extern const u8 wireless_unused1[100];
extern char gWhSysStateConnectedName[];
extern char gWhSysStateErrorName[];
extern char gWhSysStateScanningName[];
extern char gWmApiIdUnknownName[];
extern char gWhSysStateKeySharingName[];
extern char gWhSysStateDataSharingName[];
extern char gWhSysStateBusyName[];
extern char gWhSysStateMeasureChannelName[];
extern char gWmApiIdPortSendName[];
extern const u8 wireless_unused3[2];
extern char gWmApiIdIndicationName[];
extern WMDataSharing data_02112c80 __attribute__((aligned(32)));
extern u8 gWhSendBuffer[0x220];
extern WMParentParam gWhParentParam __attribute__((aligned(32)));
extern u8 gWhRecvBuffer[0x480];
extern u16 gWhChildConnectData[0x60] __attribute__((aligned(32)));
extern WMDataSharing gWhKeySharing;
extern u8 gWhWepKey[0x30];
extern u16 data_02111a20[0x100];
const char *WhGetStateCodeName(u32 code);
void WhSetSysState(int state);
void _Z16unkfunc_02121100i(int error);
BOOL WhSetParentParam(void);
void WhSetParentParamCallback(WirelessMsg *msg);
BOOL WhSetParentWepKey(void);
void WhSetParentWepKeyCallback(WirelessMsg *msg);
BOOL WhStartParent(void);
void WhStartParentCallback(WirelessMsg *msg);
BOOL WhStartParentMp(void);
void WhStartParentMpCallback(WirelessMsg *msg);
BOOL WhStartParentKeyShare(void);
BOOL WhEndParentKeyShareAndMp(void);
BOOL WhEndParentMp(void);
void WhEndParentMpCallback(WirelessMsg *msg);
BOOL WhEndParent(void);
void WhEndParentCallback(WirelessMsg *msg);
void func_unused_sizes(void);
BOOL WhSetChildWepKey(void);
void WhSetChildWepKeyCallback(WirelessMsg *msg);
BOOL WhStartChild(void);
void WhStartChildCallback(WirelessMsg *msg);
BOOL WhStartChildMp(void);
void WhStartChildMpCallback(WirelessMsg *msg);
BOOL WhStartChildKeyShare(void);
BOOL WhEndChildKeyShareAndMp(void);
BOOL WhEndChildMp(void);
void WhEndChildMpCallback(WirelessMsg *msg);
BOOL WhEndChild(void);
void WhEndChildCallback(WirelessMsg *msg);
BOOL WhStartShutDown(void);
void WhShutDownCallback(WirelessMsg *msg);
int WhGetSysState(void);
int WhConnectAsParent(int mode, u16 b, u16 c);
int WhConnectAsChild(int mode, const void *data);
u8 *WhGetSharedData(u32 n);
BOOL _Z16unkfunc_021227ecPKv(void *buf) {
    int r = func_0200fc68(&data_02112c80, buf, data_02111a20);

    if (r == 7) {
        return 1;
    }
    if (r == 5) {
        _Z16unkfunc_02121100i(r);
        return 0;
    }
    if (r == 0) {
        return 1;
    }
    _Z16unkfunc_02121100i(r);
    return 0;
}
void WhShutDownOrFail(void);
void WhFinalize(void);
u16 WhGetAid(void);
