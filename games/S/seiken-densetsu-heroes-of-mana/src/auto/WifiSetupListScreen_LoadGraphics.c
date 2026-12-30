/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"
#include "ov123_state.h"
typedef struct {
    u8 b[25];
} T25;
typedef struct {
    u8 b[22];
} T22;
void WifiSetup_LoadGraphics(void *, void *);
s32 WifiSetup_LocalizePath(u8 *);
void WifiSetupScreenMap_SetDirty(void);
void WifiSetupScreenMap_Create(s32);
s32 WifiSetupFile_Load(s32, s32, s32);
extern T22 sApListPalettePath;
extern T25 sApListScreenPath;
extern u8 data_ov123_020d96dc;
extern u8 GX_LoadBG3Scr;

void WifiSetupListScreen_LoadGraphics(void) {
    T25 a;
    T22 b;

    a = sApListScreenPath;
    b = sApListPalettePath;
    WifiSetup_LoadGraphics(&data_ov123_020d96dc, &GX_LoadBG3Scr);
    sApList->bgData = WifiSetupFile_Load(WifiSetup_LocalizePath(a.b), 0, 4);
    WifiSetupScreenMap_Create(sApList->bgData);
    WifiSetupScreenMap_SetDirty();
    sApList->bgData2            = WifiSetupFile_Load(WifiSetup_LocalizePath(b.b), 0, 4);
    *(u16 *) REG_DB_BG0CNT_ADDR = (*(u16 *) REG_DB_BG0CNT_ADDR & ~3) | 3;
    *(u16 *) REG_DB_BG1CNT_ADDR = (*(u16 *) REG_DB_BG1CNT_ADDR & ~3) | 3;
    *(u16 *) REG_BG0CNT_ADDR    = (*(u16 *) REG_BG0CNT_ADDR & ~3) | 3;
    *(u16 *) REG_BG1CNT_ADDR    = (*(u16 *) REG_BG1CNT_ADDR & ~3) | 2;
    *(u16 *) REG_BG2CNT_ADDR    = (*(u16 *) REG_BG2CNT_ADDR & ~3) | 3;
    *(u16 *) REG_BG3CNT_ADDR    = (*(u16 *) REG_BG3CNT_ADDR & ~3) | 2;
}
