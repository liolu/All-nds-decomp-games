/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 b[25];
} T25;
typedef struct {
    u8 b[22];
} T22;
typedef struct {
    u8 pad[4];
    s32 f4;
    s32 f8;
} G;
void WifiSetup_LoadGraphics(void *, void *);
s32 WifiSetup_LocalizePath(u8 *);
void WifiSetupScreenMap_SetDirty(void);
void WifiSetupScreenMap_Create(s32);
s32 WifiSetupFile_Load(s32, s32, s32);
extern T22 data_ov123_020d3748;
extern T25 data_ov123_020d3760;
extern u8 data_ov123_020d96dc;
extern G *data_ov123_020dfb14;
extern u8 GX_LoadBG3Scr;

void WifiSetupListScreen_LoadGraphics(void) {
    T25 a;
    T22 b;

    a = data_ov123_020d3760;
    b = data_ov123_020d3748;
    WifiSetup_LoadGraphics(&data_ov123_020d96dc, &GX_LoadBG3Scr);
    data_ov123_020dfb14->f4 = WifiSetupFile_Load(WifiSetup_LocalizePath(a.b), 0, 4);
    WifiSetupScreenMap_Create(data_ov123_020dfb14->f4);
    WifiSetupScreenMap_SetDirty();
    data_ov123_020dfb14->f8 = WifiSetupFile_Load(WifiSetup_LocalizePath(b.b), 0, 4);
    *(u16 *) 0x04001008     = (*(u16 *) 0x04001008 & ~3) | 3;
    *(u16 *) 0x0400100A     = (*(u16 *) 0x0400100A & ~3) | 3;
    *(u16 *) 0x04000008     = (*(u16 *) 0x04000008 & ~3) | 3;
    *(u16 *) 0x0400000A     = (*(u16 *) 0x0400000A & ~3) | 2;
    *(u16 *) 0x0400000C     = (*(u16 *) 0x0400000C & ~3) | 3;
    *(u16 *) 0x0400000E     = (*(u16 *) 0x0400000E & ~3) | 2;
}
