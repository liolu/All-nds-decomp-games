/* compiler: 2.0/sp1p5 -ipa file */
/* NitroSDK mb_wm_base.c, from MB_Init to MBi_StartCommon */
/* thunkobj: join .bss */
extern "C" {
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef short s16;

typedef struct {
    u8 favoriteColor : 4;
    u8 playerNo : 4;
    u8 nameLength;
    u16 name[10];
} MBUserInfo;

typedef struct {
    u8 unk_000[0x400];
    u8 unk_400[0x1300 - 0x400];
    MBUserInfo user;
    u16 unk_1316;
    u8 unk_1318[4];
    u32 unk_131c;
    u32 unk_1320;
    u8 unk_1324[0x1c];
} MbCommon;

typedef struct {
    u8 unk_000[8];
    u32 ggid;
    u16 tgid;
    u16 unk_00e;
    u16 unk_010;
    u16 unk_012;
    u16 unk_014;
    u16 unk_016;
    u16 unk_018;
    u8 unk_01a[0x500 - 0x1a];
    u16 unk_500;
    u16 unk_502;
    void *unk_504;
    void *callback;
    u8 unk_50c;
    u8 unk_50d;
    u8 unk_50e[0x518 - 0x50e];
    u16 unk_518;
    u16 unk_51a;
    u8 unk_51c[0x526 - 0x51c];
    u16 unk_526;
    u16 unk_528;
    u16 unk_52a;
    u16 unk_52c;
    u8 unk_52e[2];
    u16 name[4];
    u16 unk_538[8];
    u16 unk_548;
    u16 unk_54a[7];
    u8 unk_558[0x1e00 - 0x558];
} MbParent;

/* The variables of mb_wm_base.c. The compiler sorts all the variables of a file together: with one of them missing, `game` and
 * `mbi_power_save_mode` change places. */
typedef struct {
    void *scanBuffer;
    u16 channel;
    u16 maxChannelTime;
    u8 bssid[6];
    u16 scanType;
    u8 unk_10[0x10];
} WMscanParam;

u16 mbi_life_table_no   = 0xFFFF;
u16 mbi_life_cam        = 40;
u16 mbi_life_mp         = 40;
u16 mbi_life_frame      = 0xFFFF;
int mbi_power_save_mode = 1;

u16 WM_DMA_NO;
u8 *wmBuf;
MbParent *p_mbi_param;
MbCommon *mbc;
WMscanParam scanParam __attribute__((aligned(32)));

u16 WM_GetNextTgid(void);
u32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(u32);
void MIi_CpuClear32(u32 data, void *dest, u32 size);
void MIi_CpuClear16(u16 data, void *dest, u32 size);
void MI_CpuCopy8(const void *src, void *dest, u32 size);
u16 MBi_GetBeaconPeriodDispersion(void);

/* The game never calls the next two functions of the library: the linker drops them. */
void MB_SetLifeTime(u16 tableNumber, u16 camLifeTime, u16 frameLifeTime, u16 mpLifeTime) {
    mbi_life_table_no = tableNumber;
    mbi_life_cam      = camLifeTime;
    mbi_life_frame    = frameLifeTime;
    mbi_life_mp       = mpLifeTime;
}

void MB_SetPowerSaveMode(int enable) {
    mbi_power_save_mode = enable;
}

void MBi_SetMaxScanTime(u16 time);
int WM_Initialize(void *work, void *callback, u16 dma);
int WM_SetIndCallback(void *callback);
void MBi_OnInitializeDone(void);

int MB_Init(void *work, const MBUserInfo *user, u32 ggid, u32 tgid, u32 dma) {
    MbParent *p;
    MbCommon *c;
    u32 enabled;
    int i;
    u16 *dst;
    static const u16 *game = (const u16 *) L"multiboot";

    if (mbc != 0 && mbc->unk_1316 != 0) {
        return 2;
    }
    p = (MbParent *) (((u32) work + 0x1f) & ~0x1f);
    c = (MbCommon *) (((u32) p + 0x1e00 + 0x1f) & ~0x1f);
    if (tgid == 0x10000) {
        tgid = WM_GetNextTgid();
    }
    enabled     = OS_DisableInterrupts();
    WM_DMA_NO   = dma;
    p_mbi_param = p;
    mbc         = c;
    MIi_CpuClear32(0, p, sizeof(MbParent));
    MIi_CpuClear16(0, c, sizeof(MbCommon));
    dst = p->name;
    for (i = 0; i < user->nameLength; i++) {
        *dst++ = user->name[i];
    }
    dst = p->unk_538;
    for (i = 0; i < 16; i++) {
        if (*game == 0) {
            break;
        }
        *dst++ = *game++;
    }
    MI_CpuCopy8(user, &c->user, sizeof(MBUserInfo));
    if (user->nameLength < 10) {
        c->user.name[user->nameLength] = 0;
    }
    p->unk_500  = 0x100;
    p->unk_502  = 8;
    p->unk_518  = 0;
    p->unk_51a  = 0;
    p->unk_52c  = 1;
    p->unk_504  = c->unk_400;
    p->unk_00e  = 0;
    p->unk_012  = 0;
    p->unk_016  = 1;
    p->unk_014  = 0;
    p->ggid     = ggid;
    p->tgid     = tgid;
    p->unk_018  = MBi_GetBeaconPeriodDispersion() + 200;
    p->unk_010  = 0xf;
    p->unk_50c  = 0;
    p->unk_50d  = 0;
    c->unk_1316 = 1;
    c->unk_131c = 0;
    OS_RestoreInterrupts(enabled);
    return 0;
}

int MBi_IsCommSizeValid(u16 sendSize, u16 recvSize, u16 entryNum) {
    int usec;

    if (sendSize > 510 || sendSize < 228) {
        return 0;
    }
    if (recvSize > 16 || recvSize < 8) {
        return 0;
    }
    usec = 330 + 4 * (sendSize + 38) + entryNum * (112 + 4 * (recvSize + 32));
    if (usec >= 5600) {
        return 0;
    }
    return 1;
}

int MB_SetParentCommParam(u16 sendSize, u16 maxChildren) {
    u32 enabled = OS_DisableInterrupts();

    if (p_mbi_param->unk_50d) {
        OS_RestoreInterrupts(enabled);
        return 0;
    }
    if (!MBi_IsCommSizeValid(sendSize, 8, maxChildren)) {
        OS_RestoreInterrupts(enabled);
        return 0;
    }
    p_mbi_param->unk_010 = maxChildren;
    p_mbi_param->unk_500 = sendSize;
    p_mbi_param->unk_502 = 8;
    OS_RestoreInterrupts(enabled);
    return 1;
}

int MBi_StartCommon(void) {
    int errcode;

    p_mbi_param->unk_528 = 0;
    p_mbi_param->unk_52a = 0;
    p_mbi_param->unk_526 = 0;
    p_mbi_param->unk_548 = 0;
    MBi_SetMaxScanTime(10);
    if (!mbc->unk_1320) {
        do {
            errcode = WM_Initialize(wmBuf, p_mbi_param->callback, WM_DMA_NO);
        } while (errcode == 4);
        if (errcode != 2) {
            return 8;
        }
        WM_SetIndCallback(p_mbi_param->callback);
        p_mbi_param->unk_50d = 1;
        return 0;
    }
    WM_SetIndCallback(p_mbi_param->callback);
    p_mbi_param->unk_50d = 1;
    MBi_OnInitializeDone();
    return 0;
}
}
