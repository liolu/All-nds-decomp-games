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

extern Work data_021fca4c;
/* a static of the function in the SDK: const, so that no other pointer may reach it */
extern const s32 data_021fca60;
extern Header data_021fca80 __attribute__((aligned(32)));

extern void WaitByLoop(s32 count);
extern u32 func_020c1280(u32 mask);
extern void func_020c2430(void);
extern void func_020c2464(void *p, u32 size);
extern void func_020c32d0(u32 dma, const void *src, void *dst, u32 size);
extern void func_020c36cc(const void *src, void *dst, u32 size);
extern s32 func_020cb8fc(void);
extern void func_020cba08(RomCycle *r);
extern void func_020cba50(RomCycle *r);
extern void func_020cba84(s32 lockID, LockInfo *info);
extern void func_020cbae0(s32 lockID, LockInfo *info);
extern void func_020cbb04(u32 data);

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

    func_020cba84(data_021fca4c.lockID, &lockInfo);
    priority = GetPriority();
    func_020cba08(&cycle);
    SetPriority(0);
    func_020c2464((u8 *) &data_021fca80 + 0x80, 0x40);
    func_020c32d0(1, (const void *) 0x08000080, (u8 *) &data_021fca80 + 0x80, 0x40);
    SetPriority(priority);
    func_020cba50(&cycle);
    func_020cbae0(data_021fca4c.lockID, &lockInfo);
}

void func_020cbc50(void) {
    s32 mask;
    u16 ime;

    if (data_021fca60 != 0) {
        return;
    }
    *(s32 *) &data_021fca60 = 1;
    if (!(*(vu16 *) 0x04000300 & 1)) {
        return;
    }
    mask = func_020c1280(0x40000);
    ime  = EnableIrq();
    ReadHeader();

    if (*(u8 *) (0x02000000 + 0x007fff9b) != 0 || *(u8 *) (0x02000000 + 0x007fff9a) == 0) {
        s32 i;
        Header *header   = &data_021fca80;
        ModuleInfo *info = GetInfo();

        info->moduleID = header->moduleID;
        for (i = 0; i < 3; i++) {
            info->exLsiID[i] = header->exLsiID[i];
        }
        info->makerCode                   = header->makerCode;
        info->gameCode                    = header->gameCode;
        *(u8 *) (0x02000000 + 0x007fff9b) = func_020cb8fc() ? 1 : 0;
        *(u8 *) (0x02000000 + 0x007fff9a) = 1;
    }

    func_020c36cc((const void *) 0xffff0020, data_021fca80.nintendoLogo, 0x9c);
    func_020c2430();
    func_020cbb04(((((u32) &data_021fca80 - 0x02000000) >> 5) << 6) | 1);
    while (data_021fca4c.subpInitialized != 1) {
        WaitByLoop(1);
    }
    RestoreIrq(ime);
    func_020c1280(mask);
}
