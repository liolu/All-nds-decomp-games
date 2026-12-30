/* compiler: 1.2/sp4 */
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    char s[23];
} Name23;
typedef struct {
    char s[21];
} Name21;
typedef struct {
    char s[22];
} Name22;

typedef struct {
    u8 unk_00[8];
    void *back; /* 0x08 */
    void *pltt[2];
} MEMSSL;

typedef struct {
    MEMSSL *MemSsl;
    s32 unk_04;
} SetListWork;

extern SetListWork sSettings;
extern const Name23 sSettingsBackScreenPath;
extern const Name21 sSettingsPalettePath;
extern const Name22 sSettingsPushPalettePath;
extern char data_ov123_020ddfb0[];
extern char data_ov123_020ddfc4[];
extern char data_ov123_020ddfdc[];
extern char data_ov123_020ddff4[];

void GX_LoadOBJPltt(const void *src, u32 offset, u32 size);
void GX_LoadBGPltt(const void *src, u32 offset, u32 size);
void GX_LoadBG3Char(const void *src, u32 offset, u32 size); /* GX_LoadBG3Char */
void GX_LoadBG2Char(const void *src, u32 offset, u32 size); /* GX_LoadBG2Char */
void GX_LoadBG3Scr(const void *src, u32 offset, u32 size); /* GX_LoadBG3Scr */
void WifiSetup_LoadGraphics(char *file, void (*func)(const void *, u32, u32)); /* DWCi_CMNlLoadResource */
unsigned char *WifiSetup_LocalizePath(unsigned char *str);                     /* DWCi_Char */
void *WifiSetupFile_Load(char *name, int head, int alignment);             /* DWCi_ARClReadEx */
void WifiSetupScreenMap_Create(void *screen);                                     /* DWCi_SCREENlInit */
void WifiSetupScreenMap_SetDirty(void);                                             /* DWCi_SCREENlRenew */

static inline void SetBGPriority(volatile u16 *reg, int priority) {
    u16 v = *reg;
    *reg  = (u16) ((v & ~3) | priority);
}

/* DWC utility, settings list: loads the backgrounds and palettes */
void WifiSetupSettings_LoadGraphics(void) {
    Name23 SCR_BACK  = sSettingsBackScreenPath;
    Name21 PLLT      = sSettingsPalettePath;
    Name22 PLLT_PUSH = sSettingsPushPalettePath;
    char *n;

    *(volatile u16 *) REG_BG2CNT_ADDR = (u16) ((*(volatile u16 *) REG_BG2CNT_ADDR & 0x43) | 0xE18);
    WifiSetup_LoadGraphics(data_ov123_020ddfb0, GX_LoadOBJPltt);
    WifiSetup_LoadGraphics(data_ov123_020ddfc4, GX_LoadBG3Char);
    WifiSetup_LoadGraphics(data_ov123_020ddfdc, GX_LoadBG2Char);
    WifiSetup_LoadGraphics(PLLT.s, GX_LoadBGPltt);
    WifiSetup_LoadGraphics(data_ov123_020ddff4, GX_LoadBG3Scr);
    n                      = (char *) WifiSetup_LocalizePath((unsigned char *) SCR_BACK.s);
    sSettings.MemSsl->back = WifiSetupFile_Load(n, 0, 4);
    WifiSetupScreenMap_Create(sSettings.MemSsl->back);
    WifiSetupScreenMap_SetDirty();
    n                         = (char *) WifiSetup_LocalizePath((unsigned char *) PLLT.s);
    sSettings.MemSsl->pltt[0] = WifiSetupFile_Load(n, 0, 4);
    n                         = (char *) WifiSetup_LocalizePath((unsigned char *) PLLT_PUSH.s);
    sSettings.MemSsl->pltt[1] = WifiSetupFile_Load(n, 0, 4);
    SetBGPriority((volatile u16 *) REG_DB_BG0CNT_ADDR, 3);
    SetBGPriority((volatile u16 *) REG_DB_BG1CNT_ADDR, 3);
    SetBGPriority((volatile u16 *) REG_BG0CNT_ADDR, 3);
    SetBGPriority((volatile u16 *) REG_BG1CNT_ADDR, 2);
    SetBGPriority((volatile u16 *) REG_BG2CNT_ADDR, 3);
    SetBGPriority((volatile u16 *) REG_BG3CNT_ADDR, 2);
}
