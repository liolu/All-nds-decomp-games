/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    u16 pri : 2;
    u16 rest : 14;
} Bf;

extern u8 kUsaMessagePath[];
extern s32 sMessageBank;
extern u8 *sMessagePathTable[];
extern u8 data_ov123_020ddb48[], data_ov123_020ddb5c[], data_ov123_020ddb70[], data_ov123_020ddb84[];
extern u8 data_ov123_020ddb98[], data_ov123_020ddbb0[], data_ov123_020ddbc8[], data_ov123_020ddbe0[];
extern u8 data_ov123_020ddbf8[], data_ov123_020ddc10[], data_ov123_020ddc28[], data_ov123_020ddc3c[];

extern void GXS_LoadBG1Char(void);
extern void GXS_LoadBGPltt(void);
extern void GXS_LoadOBJ(void);
extern void GXS_LoadOBJPltt(void);
extern void GX_LoadBG2Char(void);
extern void GX_LoadBGPltt(void);
extern void GX_LoadOBJ(void);
extern void GX_LoadOBJPltt(void);
extern void GXS_LoadBG1Scr(void);
extern void WifiSetupScreens_FadeIn(void);

void WifiSetupNet_Load(void);
void WifiSetupText_InitBanks(void);
void WifiSetupCursor_Init(void);
void WifiSetupBackground_Init(void);
void WifiSetupMessage_Reset(void);
u8 WifiSetupApp_GetLanguage(void);
s32 WifiSetupApp_HasOption(s32);
s32 WifiSetupText_LoadBank(void *);
void *WifiSetup_LocalizePath(void *);
void WifiSetupOam_LoadTemplate(s32, void *);
void WifiSetup_LoadGraphics(void *, void *);
u32 WifiSetupApp_GetKind(void);
void DWCi_GXlVisible(s32, s32);
void WifiSetupApp_SetStateFunc(void *);

void WifiSetupScreens_Init(void) {
    u32 m;
    WifiSetupNet_Load();
    WifiSetupText_InitBanks();
    WifiSetupCursor_Init();
    WifiSetupBackground_Init();
    WifiSetupMessage_Reset();
    if (WifiSetupApp_GetLanguage() == 1 && WifiSetupApp_HasOption(2) != 0) {
        sMessageBank = WifiSetupText_LoadBank(kUsaMessagePath);
    } else {
        sMessageBank = WifiSetupText_LoadBank(sMessagePathTable[WifiSetupApp_GetLanguage()]);
    }
    WifiSetupOam_LoadTemplate(1, WifiSetup_LocalizePath(data_ov123_020ddb48));
    WifiSetupOam_LoadTemplate(0, WifiSetup_LocalizePath(data_ov123_020ddb5c));
    WifiSetup_LoadGraphics(data_ov123_020ddb70, GXS_LoadBG1Char);
    WifiSetup_LoadGraphics(data_ov123_020ddb84, GXS_LoadBGPltt);
    WifiSetup_LoadGraphics(data_ov123_020ddb98, GXS_LoadOBJ);
    WifiSetup_LoadGraphics(data_ov123_020ddbb0, GXS_LoadOBJPltt);
    WifiSetup_LoadGraphics(data_ov123_020ddbc8, GX_LoadBG2Char);
    WifiSetup_LoadGraphics(data_ov123_020ddbe0, GX_LoadBGPltt);
    WifiSetup_LoadGraphics(data_ov123_020ddbf8, GX_LoadOBJ);
    WifiSetup_LoadGraphics(data_ov123_020ddc10, GX_LoadOBJPltt);
    switch (WifiSetupApp_GetKind()) {
        case 0:
            WifiSetup_LoadGraphics(data_ov123_020ddc28, GXS_LoadBG1Scr);
            break;
        case 1:
            WifiSetup_LoadGraphics(data_ov123_020ddc3c, GXS_LoadBG1Scr);
            break;
    }
    ((volatile Bf *) REG_DB_BG1CNT_ADDR)->pri = 3;
    ((volatile Bf *) REG_BG1CNT_ADDR)->pri    = 3;
    ((volatile Bf *) REG_BG1CNT_ADDR)->pri    = 3;
    DWCi_GXlVisible(1, 2);
    DWCi_GXlVisible(0, 2);
    WifiSetupApp_SetStateFunc(WifiSetupScreens_FadeIn);
}
