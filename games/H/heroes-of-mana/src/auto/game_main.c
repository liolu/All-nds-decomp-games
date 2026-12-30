/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct W {
    u32 a : 8;
    u32 b : 2;
    u32 c : 2;
    u32 d : 2;
    u32 unk_14 : 18;
} W;

typedef struct W2 {
    u32 e : 1;
    u32 f : 12;
    u32 unk_13 : 19;
} W2;

typedef struct Cfg {
    W w0;
    W w1;
    W2 w2;
} Cfg;

typedef struct Ov {
    u32 a : 2;
    u32 b : 1;
    u32 c : 1;
    u32 d : 1;
    u32 e : 1;
    u32 f : 1;
    u32 unk_7 : 25;
} Ov;

extern u32 data_ov000_02051548;
extern u32 data_02036724[];
extern u8 VBlankIntr[];

void OS_Init(void);
void Sys_BootEmptyHook(void);
void OS_InitTick(void);
void GX_Init(void);
void TP_Init(void);
void GX_DispOff(void);
void Sys_InitMainHeap(void);
void OS_SetIrqFunction(s32, void *);
u32 OS_EnableIrqMask(u32);
void FS_Init(s32);
s32 FS_TryLoadTable(s32, s32);
s32 OS_AllocFromHeap(s32, s32, s32);
s32 GX_VBlankIntr(s32);
void Sys_CheckHeapStub(s32, u32);
void Sound_InitSystem(void);
void File_OpenSkanaArchive(void);
void Sys_InitGameDatabase(void);
void Gfx_ShowLogoScreens(Cfg *);
void Sys_LoadOverlayByIndex(s32);
void Ds_initBeforeOverLay(void);
void OverLayControl(s32, Ov *);
void MakeScreenAfterOverLay(Ov *);
void AnaGameLoadAndWorkInit(void);
void AnaInitialize(void);
void AnaMain(s32);
void AnaGameUnLoad(void);

static inline u16 OS_EnableIrq(void) {
    u16 prev = *(volatile u16 *) 0x4000208;

    *(volatile u16 *) 0x4000208 = 1;
    return prev;
}

void main(void) {
    Ov ov1;
    Ov ov0;
    s32 t;
    Cfg cfg;
    u8 flag;

    OS_Init();
    Sys_BootEmptyHook();
    OS_InitTick();
    GX_Init();
    TP_Init();
    GX_DispOff();
    *(u32 *) 0x4001000 &= ~0x10000;
    Sys_InitMainHeap();
    OS_SetIrqFunction(1, VBlankIntr);
    OS_EnableIrqMask(1);
    OS_EnableIrqMask(0x40000);
    OS_EnableIrq();
    FS_Init(3);
    t = FS_TryLoadTable(0, 0);
    FS_TryLoadTable(OS_AllocFromHeap(0, -1, t), t);
    GX_VBlankIntr(1);
    data_ov000_02051548 = 0;
    Sys_CheckHeapStub(0, data_02036724[0]);
    Sound_InitSystem();
    Sys_CheckHeapStub(0, data_02036724[0]);
    File_OpenSkanaArchive();
    Sys_CheckHeapStub(0, data_02036724[0]);
    Sys_InitGameDatabase();
    cfg.w1.a = 3;
    cfg.w1.b = 1;
    cfg.w1.c = 2;
    cfg.w1.d = 2;
    cfg.w0.a = 2;
    cfg.w0.b = 1;
    cfg.w0.c = 2;
    cfg.w0.d = 2;
    cfg.w2.e = 1;
    cfg.w2.f = 0x5a;
    Gfx_ShowLogoScreens(&cfg);
    cfg.w1.a = 1;
    cfg.w1.b = 1;
    cfg.w1.c = 2;
    cfg.w1.d = 1;
    cfg.w0.a = 0;
    cfg.w0.b = 0;
    cfg.w0.c = 2;
    cfg.w0.d = 1;
    cfg.w2.e = 0;
    cfg.w2.f = 0x46;
    Gfx_ShowLogoScreens(&cfg);
    data_02036724[4] = 1;
    Sys_LoadOverlayByIndex(2);
    Ds_initBeforeOverLay();
    ov1.a = 3;
    ov1.b = 1;
    ov1.c = 0;
    ov1.d = 0;
    ov1.e = 0;
    ov1.f = 0;
    flag  = 0;
    OverLayControl(0x1b, &ov1);
    while (1) {
        Sys_CheckHeapStub(0, data_02036724[0]);
        if (flag == 0) {
            ov0.a = 3;
            ov0.b = 1;
            ov0.c = 0;
            ov0.d = 0;
            ov0.e = 0;
            ov0.f = 0;
            OverLayControl(8, &ov0);
            MakeScreenAfterOverLay(&ov0);
        } else {
            AnaGameLoadAndWorkInit();
            AnaInitialize();
        }
        AnaMain(flag);
        AnaGameUnLoad();
        Sys_CheckHeapStub(flag = 0, data_02036724[0]);
    }
}
