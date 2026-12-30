#include "m2c.h"

typedef struct {
    u8 pad0[8];
    void *callback;
    u16 tgid;
    u16 entry_flag;
    u16 h10;
    u16 multi_boot;
    u16 h14;
    u16 h16;
    u16 beacon_period;
    u8 pad1a[0x500 - 0x1a];
    u16 h500;
    u16 h502;
    void *w504;
    u8 pad508[4];
    u8 b50c;
    u8 b50d;
    u8 pad50e[0x518 - 0x50e];
    u16 h518;
    u16 h51a;
    u8 pad51c[0x52c - 0x51c];
    u16 h52c;
    u8 pad52e[2];
    u16 nick[4];
    u16 name[16];
} MbParam;

typedef struct {
    u8 b0;
    u8 len;
    u16 nick[10];
} MbUser;

typedef struct {
    u8 pad0[0x400];
    u8 buf[0x1300 - 0x400];
    MbUser user;
    u16 initialized;
    u8 pad1318[4];
    s32 w131c;
} MbWork;

extern MbWork *mbc;
extern MbParam *p_mbi_param;
extern u16 WM_DMA_NO;
extern u16 data_02037b6c;
extern u16 data_02037b60;
extern u16 data_02037b64;
extern u16 data_02037b68;
extern s32 mbi_power_save_mode;
extern u16 *data_02037b70;
u16 WM_GetNextTgid(void);
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
void MIi_CpuClear32(u32, void *, u32);
void MIi_CpuClear16(u16, void *, u32);
void MI_CpuCopy8(void *, void *, u32);
u16 MBi_GetBeaconPeriodDispersion(void);

s32 MB_Init(void *work, MbUser *user, void *callback, u32 tgid, u32 dma) {
    s32 i;
    u32 param;
    u32 com;
    s32 irq;

    if (mbc != NULL && mbc->initialized != 0) {
        return 2;
    }
    param = ((u32) work + 0x1f) & ~0x1f;
    com   = (param + 0x1e00 + 0x1f) & ~0x1f;
    if (tgid == 0x10000) {
        tgid = WM_GetNextTgid();
    }
    irq                 = OS_DisableInterrupts();
    WM_DMA_NO           = dma;
    data_02037b6c       = 0xffff;
    data_02037b60       = 5;
    data_02037b64       = 0x28;
    data_02037b68       = 0x28;
    mbi_power_save_mode = 1;
    p_mbi_param         = (MbParam *) param;
    mbc                 = (MbWork *) com;
    MIi_CpuClear32(0, (void *) param, 0x1e00);
    MIi_CpuClear16(0, (void *) com, 0x1340);
    {
        u16 *d = ((MbParam *) param)->nick;
        for (i = 0; i < user->len; i++) {
            *d++ = user->nick[i];
        }
    }
    {
        u16 *d = ((MbParam *) param)->name;
        for (i = 0; i < 16; i++) {
            if (*data_02037b70 == 0) {
                break;
            }
            *d++ = *data_02037b70++;
        }
    }
    MI_CpuCopy8(user, &((MbWork *) com)->user, 0x16);
    if (user->len < 10) {
        ((MbWork *) com)->user.nick[user->len] = 0;
    }
    ((MbParam *) param)->h500          = 0x100;
    ((MbParam *) param)->h502          = 8;
    ((MbParam *) param)->h518          = 0;
    ((MbParam *) param)->h51a          = 0;
    ((MbParam *) param)->h52c          = 1;
    ((MbParam *) param)->w504          = ((MbWork *) com)->buf;
    ((MbParam *) param)->entry_flag    = 0;
    ((MbParam *) param)->multi_boot    = 0;
    ((MbParam *) param)->h16           = 1;
    ((MbParam *) param)->h14           = 0;
    ((MbParam *) param)->callback      = callback;
    ((MbParam *) param)->tgid          = tgid;
    ((MbParam *) param)->beacon_period = MBi_GetBeaconPeriodDispersion() + 0xc8;
    ((MbParam *) param)->h10           = 0xf;
    ((MbParam *) param)->b50c          = 0;
    ((MbParam *) param)->b50d          = 0;
    ((MbWork *) com)->initialized      = 1;
    ((MbWork *) com)->w131c            = 0;
    OS_RestoreInterrupts(irq);
    return 0;
}
