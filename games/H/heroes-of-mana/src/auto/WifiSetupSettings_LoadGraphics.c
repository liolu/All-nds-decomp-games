/* compiler: 1.2/sp4 */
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

extern SetListWork data_ov123_020e4674;
extern const Name23 data_ov123_020d809c;
extern const Name21 data_ov123_020d806c;
extern const Name22 data_ov123_020d8084;
extern char data_ov123_020ddfd0[];
extern char data_ov123_020ddfe4[];
extern char data_ov123_020ddffc[];
extern char data_ov123_020de014[];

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
    Name23 SCR_BACK  = data_ov123_020d809c;
    Name21 PLLT      = data_ov123_020d806c;
    Name22 PLLT_PUSH = data_ov123_020d8084;
    char *n;

    *(volatile u16 *) 0x0400000C = (u16) ((*(volatile u16 *) 0x0400000C & 0x43) | 0xE18);
    WifiSetup_LoadGraphics(data_ov123_020ddfd0, GX_LoadOBJPltt);
    WifiSetup_LoadGraphics(data_ov123_020ddfe4, GX_LoadBG3Char);
    WifiSetup_LoadGraphics(data_ov123_020ddffc, GX_LoadBG2Char);
    WifiSetup_LoadGraphics(PLLT.s, GX_LoadBGPltt);
    WifiSetup_LoadGraphics(data_ov123_020de014, GX_LoadBG3Scr);
    n                                = (char *) WifiSetup_LocalizePath((unsigned char *) SCR_BACK.s);
    data_ov123_020e4674.MemSsl->back = WifiSetupFile_Load(n, 0, 4);
    WifiSetupScreenMap_Create(data_ov123_020e4674.MemSsl->back);
    WifiSetupScreenMap_SetDirty();
    n                                   = (char *) WifiSetup_LocalizePath((unsigned char *) PLLT.s);
    data_ov123_020e4674.MemSsl->pltt[0] = WifiSetupFile_Load(n, 0, 4);
    n                                   = (char *) WifiSetup_LocalizePath((unsigned char *) PLLT_PUSH.s);
    data_ov123_020e4674.MemSsl->pltt[1] = WifiSetupFile_Load(n, 0, 4);
    SetBGPriority((volatile u16 *) 0x04001008, 3);
    SetBGPriority((volatile u16 *) 0x0400100A, 3);
    SetBGPriority((volatile u16 *) 0x04000008, 3);
    SetBGPriority((volatile u16 *) 0x0400000A, 2);
    SetBGPriority((volatile u16 *) 0x0400000C, 3);
    SetBGPriority((volatile u16 *) 0x0400000E, 2);
}
