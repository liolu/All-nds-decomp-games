/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef int s32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;

typedef struct {
    u32 startAddress;
    u8 nintendoLogo[0x9c];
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
} Header;

typedef struct {
    u16 moduleID;
    u8 exLsiID[3];
    u8 flags;
    u16 makerCode;
    u32 gameCode;
} ModuleInfo;

typedef struct {
    s32 c1;
    s32 c2;
} RomCycle;

typedef struct {
    s32 locked;
    s32 irq;
} LockInfo;

typedef struct {
    vu16 subpInitialized;
    u16 lockID;
} Work;

extern Work data_020ac76c;
typedef s32 (*PulledOutCallback)(void);
typedef struct {
    u8 thread[0xc0];
    s32 busy;
    u8 param[0x24];
} TaskWork;

typedef struct {
    s32 pulledOut;
    u32 unk_04;
    u32 unk_08;
    PulledOutCallback callback;
} State;

static s32 sInitialized;
static s32 sBusy;
static State sState;
static Header sHeader __attribute__((aligned(32)));
static TaskWork sTaskWork;

extern void WaitByLoop(s32 count);
extern u32 func_02004778(u32 mask);
extern void func_02005a10(void);
extern void func_02005a44(void *p, u32 size);
extern void func_02006d40(u32 dma, const void *src, void *dst, u32 size);
extern void func_0200713c(const void *src, void *dst, u32 size);
extern s32 func_0200eb94(void);
extern void func_0200eca0(RomCycle *r);
extern void func_0200ece8(RomCycle *r);
extern void func_0200ed1c(s32 lockID, LockInfo *info);
extern void func_0200ed78(s32 lockID, LockInfo *info);
extern void func_0200ed9c(u32 data);
extern void func_0200eb1c(void);
extern void func_0200edec(s32 enable);
extern void func_020085e0(void);
extern void func_020086ec(s32 tag, void (*callback)(s32 tag, u32 data, s32 err));
extern s32 func_02008738(s32 tag, s32 proc);
extern void func_02006c24(void);
extern void func_0200f18c(TaskWork *work);

void func_0200eee8(void);
void func_0200f0dc(s32 tag, u32 data, s32 err);
void func_0200f108(s32 tag, u32 data, s32 err);
void func_0200f164(void);
void func_0200f178(s32 tag, u32 data, s32 err);

static inline u16 EnableIrq(void) {
    u16 prev             = *(vu16 *) 0x04000208;
    *(vu16 *) 0x04000208 = 1;
    return prev;
}

static inline u16 RestoreIrq(u16 enable) {
    u16 prev             = *(vu16 *) 0x04000208;
    *(vu16 *) 0x04000208 = enable;
    return prev;
}

static inline s32 GetPriority(void) {
    return (*(vu16 *) 0x04000204 & 0x8000) >> 15;
}

static inline void SetPriority(s32 p) {
    *(vu16 *) 0x04000204 = (u16) ((*(vu16 *) 0x04000204 & ~0x8000) | (p << 15));
}

static inline ModuleInfo *GetInfo(void) {
    return (ModuleInfo *) 0x027ffc30;
}

static inline void ReadHeader(void) {
    RomCycle cycle;
    LockInfo lockInfo;
    s32 priority;

    func_0200ed1c(data_020ac76c.lockID, &lockInfo);
    priority = GetPriority();
    func_0200eca0(&cycle);
    SetPriority(0);
    func_02005a44((u8 *) &sHeader + 0x80, 0x40);
    func_02006d40(1, (const void *) 0x08000080, (u8 *) &sHeader + 0x80, 0x40);
    SetPriority(priority);
    func_0200ece8(&cycle);
    func_0200ed78(data_020ac76c.lockID, &lockInfo);
}

void func_0200ee34(void) {
    if (sInitialized) {
        return;
    }
    sInitialized = 1;
    func_0200eb1c();
    sState.pulledOut = 0;
    func_020085e0();
    while (!func_02008738(13, 1)) {
    }
    func_020086ec(13, func_0200f0dc);
    func_0200eee8();
    func_020086ec(13, 0);
    func_020086ec(13, func_0200f108);
    sState.callback = 0;
    func_0200f18c(&sTaskWork);
    func_020086ec(17, func_0200f178);
    func_0200edec(0);
}

void func_0200eee8(void) {
    static s32 checked;
    s32 mask;
    u16 ime;

    if (checked != 0) {
        return;
    }
    checked = 1;
    if (!(*(vu16 *) 0x04000300 & 1)) {
        return;
    }
    mask = func_02004778(0x40000);
    ime  = EnableIrq();
    ReadHeader();

    if (*(u8 *) (0x02000000 + 0x007fff9b) != 0 || *(u8 *) (0x02000000 + 0x007fff9a) == 0) {
        s32 i;
        Header *header   = &sHeader;
        ModuleInfo *info = GetInfo();

        info->moduleID = header->moduleID;
        for (i = 0; i < 3; i++) {
            info->exLsiID[i] = header->exLsiID[i];
        }
        info->makerCode                   = header->makerCode;
        info->gameCode                    = header->gameCode;
        *(u8 *) (0x02000000 + 0x007fff9b) = func_0200eb94() ? 1 : 0;
        *(u8 *) (0x02000000 + 0x007fff9a) = 1;
    }

    func_0200713c((const void *) 0xffff0020, sHeader.nintendoLogo, 0x9c);
    func_02005a10();
    func_0200ed9c(((((u32) &sHeader - 0x02000000) >> 5) << 6) | 1);
    while (data_020ac76c.subpInitialized != 1) {
        WaitByLoop(1);
    }
    RestoreIrq(ime);
    func_02004778(mask);
}

void func_0200f0dc(s32 tag, u32 data, s32 err) {
    if ((data & 0x3f) == 1) {
        data_020ac76c.subpInitialized = 1;
    } else {
        func_02006c24();
    }
}

void func_0200f108(s32 tag, u32 data, s32 err) {
    if ((data & 0x3f) == 0x11) {
        if (!sState.pulledOut) {
            s32 stop = 0;

            if (sState.callback) {
                stop = sState.callback();
            }
            if (stop) {
                func_0200f164();
            }
            sState.pulledOut = 1;
        }
    } else {
        func_02006c24();
    }
}

void func_0200f164(void) {
    func_0200ed9c(2);
    func_02006c24();
}

void func_0200f178(s32 tag, u32 data, s32 err) {
    sBusy = 0;
}
