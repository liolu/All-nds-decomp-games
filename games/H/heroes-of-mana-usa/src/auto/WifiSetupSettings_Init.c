/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Hd {
    s32 a0;
    u8 pad4[0x10];
    s32 v14;
    s32 v18[7];
    s32 v34;
    s32 v38;
    s32 v3c;
    u8 pad40[2];
    u8 v42;
    u8 v43;
    u8 pad44[4];
} Hd;

typedef struct Spr {
    u16 a;
    u16 b;
    u16 f : 10;
    u16 m : 2;
    u16 rest : 4;
} Spr;

typedef struct Cfg {
    u8 pad0[0xe7];
    u8 mode;
    u8 pad[0xc];
    u8 f4;
    u8 pad2;
    u8 f6;
} Cfg;

extern Cfg *WifiSetupConnections_GetEdit(void);
extern Hd *WifiSetupHeap_Alloc(s32, s32);
extern void WifiSetupSettings_ResetPosition(void);
extern void WifiSetupSettings_LoadGraphics(void);
extern s32 WifiSetupApp_GetLanguage(void);
extern void WifiSetupMessage_Show(s32, s32, s32);
extern void WifiSetupBanner_Show(s32);
extern void WifiSetupBackground_LoadSlotListHeader(void);
extern void WifiSetupScrollBar_Create(s32, s32, s32, s32, s32);
extern s32 DWCi_FNTlFormBgEx(s32, s32);
extern s32 WifiSetupOamTemplate_AllocOam(s32, s32);
extern s32 WifiSetupTask_Create(s32, void *, s32, s32);
extern void WifiSetupSettings_DrawRows(void);
extern void WifiSetupSettings_ShowCursor(void);
extern void WifiSetupApp_SetStateFunc(void *);
extern void WifiSetupSettings_ScrollTask(void);
extern void WifiSetupSettings_ButtonTask(void);
extern void WifiSetupSettings_FadeIn(void);

extern u8 data_ov123_020e4648;
extern u16 data_ov123_020e4650;
extern s8 data_ov123_020d7ff0[];
extern u8 data_ov123_020d8044[];
extern Hd *data_ov123_020e4654;

void WifiSetupSettings_Init(void) {
    Cfg *c;
    s32 i;
    s32 n;
    u8 t8;

    c                        = WifiSetupConnections_GetEdit();
    data_ov123_020e4654      = WifiSetupHeap_Alloc(0x48, 4);
    data_ov123_020e4654->v43 = c->f6;
    data_ov123_020e4654->v42 = 0xc;
    WifiSetupSettings_ResetPosition();
    WifiSetupSettings_LoadGraphics();
    if (data_ov123_020e4648 == 0) {
        WifiSetupMessage_Show(0x30, data_ov123_020d7ff0[WifiSetupApp_GetLanguage()], c->f4 + 1);
    } else {
        WifiSetupMessage_Show(0x45, -1, 0);
    }
    WifiSetupBanner_Show(1);
    WifiSetupBackground_LoadSlotListHeader();
    n = data_ov123_020e4650 * 0x37;
    WifiSetupScrollBar_Create(2, 0x55, 0xf1, 0x41, n / 145);
    data_ov123_020e4654->v14 = DWCi_FNTlFormBgEx(0, 1);
    i                        = 0;
    t8                       = data_ov123_020d8044[1];
    do {
        data_ov123_020e4654->v18[i] = WifiSetupOamTemplate_AllocOam(0, t8);
        i++;
    } while (i < 7);
    switch (c->mode) {
        case 1:
            data_ov123_020e4654->v34              = WifiSetupOamTemplate_AllocOam(0, 0x50);
            ((Spr *) data_ov123_020e4654->v34)->m = 3;
            break;
        case 2:
            data_ov123_020e4654->v34              = WifiSetupOamTemplate_AllocOam(0, 0x51);
            ((Spr *) data_ov123_020e4654->v34)->m = 3;
            break;
    }
    data_ov123_020e4654->v3c = WifiSetupTask_Create(1, WifiSetupSettings_ScrollTask, 0, 0x6e);
    data_ov123_020e4654->a0  = WifiSetupTask_Create(0, WifiSetupSettings_ButtonTask, 0, 0x78);
    WifiSetupSettings_DrawRows();
    WifiSetupSettings_ShowCursor();
    WifiSetupApp_SetStateFunc(WifiSetupSettings_FadeIn);
}
