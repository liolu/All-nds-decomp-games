/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "hwregs.h"

typedef struct LogoParam {
    u32 unk_0 : 8;
    u32 unk_8 : 2;
    u32 unk_10 : 2;
    u32 unk_12 : 2;
    u32 unk_14 : 18;
} LogoParam;

typedef struct LogoTiming {
    u32 unk_0 : 1;
    u32 frames : 12;
    u32 unk_13 : 19;
} LogoTiming;

typedef struct LogoConfig {
    LogoParam first;
    LogoParam second;
    LogoTiming timing;
} LogoConfig;

typedef struct OverlayArgs {
    u32 unk_0 : 2;
    u32 unk_2 : 1;
    u32 unk_3 : 1;
    u32 unk_4 : 1;
    u32 unk_5 : 1;
    u32 unk_6 : 1;
    u32 unk_7 : 25;
} OverlayArgs;

extern u32 gMainHeap[];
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
void Gfx_ShowLogoScreens(LogoConfig *);
void Sys_LoadOverlayByIndex(s32);
void Ds_initBeforeOverLay(void);
void OverLayControl(s32, OverlayArgs *);
void MakeScreenAfterOverLay(OverlayArgs *);
void AnaGameLoadAndWorkInit(void);
void AnaInitialize(void);
void AnaMain(s32);
void AnaGameUnLoad(void);

static inline u16 OS_EnableIrq(void) {
    u16 prev = *(volatile u16 *) REG_IME_ADDR;

    *(volatile u16 *) REG_IME_ADDR = 1;
    return prev;
}

void main(void) {
    OverlayArgs introArgs;
    OverlayArgs titleArgs;
    s32 tableSize;
    LogoConfig logo;
    u8 loadGame;

    OS_Init();
    Sys_BootEmptyHook();
    OS_InitTick();
    GX_Init();
    TP_Init();
    GX_DispOff();
    *(u32 *) REG_DB_DISPCNT_ADDR &= ~0x10000;
    Sys_InitMainHeap();
    OS_SetIrqFunction(1, VBlankIntr);
    OS_EnableIrqMask(1);
    OS_EnableIrqMask(0x40000);
    OS_EnableIrq();
    FS_Init(3);
    tableSize = FS_TryLoadTable(0, 0);
    FS_TryLoadTable(OS_AllocFromHeap(0, -1, tableSize), tableSize);
    GX_VBlankIntr(1);
    gBattle = NULL;
    Sys_CheckHeapStub(0, gMainHeap[0]);
    Sound_InitSystem();
    Sys_CheckHeapStub(0, gMainHeap[0]);
    File_OpenSkanaArchive();
    Sys_CheckHeapStub(0, gMainHeap[0]);
    Sys_InitGameDatabase();
    logo.second.unk_0  = 3;
    logo.second.unk_8  = 1;
    logo.second.unk_10 = 2;
    logo.second.unk_12 = 2;
    logo.first.unk_0   = 2;
    logo.first.unk_8   = 1;
    logo.first.unk_10  = 2;
    logo.first.unk_12  = 2;
    logo.timing.unk_0  = 1;
    logo.timing.frames = 0x5a;
    Gfx_ShowLogoScreens(&logo);
    logo.second.unk_0  = 1;
    logo.second.unk_8  = 1;
    logo.second.unk_10 = 2;
    logo.second.unk_12 = 1;
    logo.first.unk_0   = 0;
    logo.first.unk_8   = 0;
    logo.first.unk_10  = 2;
    logo.first.unk_12  = 1;
    logo.timing.unk_0  = 0;
    logo.timing.frames = 0x46;
    Gfx_ShowLogoScreens(&logo);
    gMainHeap[4] = 1;
    Sys_LoadOverlayByIndex(2);
    Ds_initBeforeOverLay();
    introArgs.unk_0 = 3;
    introArgs.unk_2 = 1;
    introArgs.unk_3 = 0;
    introArgs.unk_4 = 0;
    introArgs.unk_5 = 0;
    introArgs.unk_6 = 0;
    loadGame        = 0;
    OverLayControl(0x1b, &introArgs);
    while (1) {
        Sys_CheckHeapStub(0, gMainHeap[0]);
        if (loadGame == 0) {
            titleArgs.unk_0 = 3;
            titleArgs.unk_2 = 1;
            titleArgs.unk_3 = 0;
            titleArgs.unk_4 = 0;
            titleArgs.unk_5 = 0;
            titleArgs.unk_6 = 0;
            OverLayControl(8, &titleArgs);
            MakeScreenAfterOverLay(&titleArgs);
        } else {
            AnaGameLoadAndWorkInit();
            AnaInitialize();
        }
        AnaMain(loadGame);
        AnaGameUnLoad();
        Sys_CheckHeapStub(loadGame = 0, gMainHeap[0]);
    }
}
