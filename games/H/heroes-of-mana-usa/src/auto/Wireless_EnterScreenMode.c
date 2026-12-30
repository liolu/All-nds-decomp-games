/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov121_state.h"

typedef struct {
    s32 bgTileMain;
    s32 bgTileSub;
    s32 objTileMain;
    s32 objTileSub;
    u8 pad_10[0xa10 - 0x10];
    struct {
        s32 textTile;
        s32 textTile1;
        s32 textTile2;
        s32 textTile3;
        s32 textTile4;
        s32 textTile5;
        s32 textTile6;
        s32 textTile7;
        s32 textTile8;
        s32 textTile9;
        s32 textTile10;
        s32 textTile11;
    } tiles;
    u32 mode;
    s32 popupReturnMode;
    u32 previousMode : 16;
    u32 cnt : 8;
    u32 popupOpen : 1;
    u32 unk_A48_25 : 1;
    u32 unk_A48_26 : 6;
    s32 unk_A4C;
    void *screenMapA50;
    void *screenMapA54;
    void *screenMapA58;
    void *screenMapA5C;
    void *screenMapA60;
    void *screenMapA64;
    void *screenMapA68;
    s32 unk_A6C;
    s32 unk_A70;
    void *screenMapA74;
    void *screenMapA78;
} WirelessScreenWork;

typedef struct {
    u32 unk_0_0 : 8;
    u32 titleMessage : 8;
    u32 unk_0_16 : 4;
    u32 previewAnim : 8;
    u32 row1LeftMessage : 4;
    u32 row1RightMessage : 4;
    u32 row2LeftMessage : 4;
    u32 row2RightMessage : 4;
    u32 row3LeftMessage : 4;
    u32 unk_4_16 : 16;
} WirelessScreenInfo;

extern WirelessScreenWork sWirelessWork;
extern WirelessPeerList sWirelessPeerList;
extern u8 sWirelessPeerScrollbar[];
extern WirelessSettings sWirelessSettings;
extern WirelessPlayers sWirelessPlayers;
extern WirelessScreenInfo gWirelessScreenInfoTable[];
extern VsSettings gVsSettings;
extern WirelessSetupPage2 sWirelessSetupPage2;
extern WirelessSetupPage2 sWirelessSetupPage4;
extern WirelessSetupPage2 sWirelessSetupPage1;
extern u8 sWirelessSetupPage2TextSprites[];
extern u8 sWirelessSetupPage3TextSprites[];
extern u8 sWirelessSetupPage4TextSprites[];
extern u8 data_ov121_020f5d9c[];
extern u8 data_ov121_020f7190[];
extern u8 sWirelessSettingTextSprites1[];
extern u8 sWirelessSettingTextSprites2[];
extern u8 sWirelessSettingTextSprites3[];
extern u8 sWirelessSettingTextSprites4[];
extern u8 sWirelessSettingTextSprites5[];
extern u8 data_ov121_020f7310[];
extern u8 sWirelessSettingTextSprites7[];
extern u8 sWirelessSettingTextSprites8[];
extern u8 sWirelessSettingTextSprites9[];
extern u8 sWirelessSettingTextSprites10[];
extern u8 sWirelessVsTextSprites1[];
extern u8 sWirelessVsTextSprites2[];
extern u8 sWirelessVsTextSprites3[];
extern u8 sWirelessVsTextSprites4[];
extern u8 sWirelessVsTextSprites6[];
extern u8 sWirelessVsTextSprites7[];
extern u8 sWirelessVsTextSprites10[];
extern u8 sWirelessVsTextSprites5[];

void Wireless_ClearRedrawFlags(void);
void Wireless_ClearMainTextSprites(void);
void VBlankIntrWaitInGame(void);
void Wireless_SnapshotPeerList(void);
void Wireless_ResetScrollbar(void *);
void *G2_GetBG1ScrPtr(void);
void *G2S_GetBG0ScrPtr(void);
void *G2S_GetBG1ScrPtr(void);
void *G2_GetBG0ScrPtr(void);
s32 G2_GetBG0CharPtr(void);
s32 G2_GetBG1CharPtr(void);
void MIi_CpuCopy16(const void *, void *, u32);
void MIi_CpuCopy32(const void *, void *, u32);
void MIi_CpuClear16(u16, void *, u32);
void MIi_CpuClear32(u32, void *, u32);
void Wireless_DrawPeerRows(s32, s32);
s32 Wireless_DrawSpriteMessage(s32, s32, s32, s32, s32, void *);
s32 Wireless_DrawSpriteTextGroup23(s32, s32, s32, s32, s32, void *);
s32 Wireless_DrawPlayerName(s32, s32, void *, s32, s32, void *, s32);
void Wireless_DrawMessage(s32, s32, s32, s32, s32, s32);
void Wireless_DrawPeerListScreen(void);
void Wireless_LoadPreviewAnim(s32);
void Wireless_BuildPreviewSprites(s32, s32, s32, s32);
void Wireless_DrawSetupPage1(void);
void Wireless_DrawVersusInfoSubScreen(void);
void Wireless_DrawSetupPage2(void);
void Wireless_DrawSetupPage3(void);
void Wireless_DrawSetupPage4(void);
void Wireless_DrawSettingsSummary(void);
void Wireless_DrawWaitingScreen(void);
void Wireless_CopyBg1MapRect(s32, s32, s32, s32, s32, s32, s32);

static inline void *GetVramA(void) {
    return (void *) HW_OBJ_VRAM;
}

static inline void *GetVramB(void) {
    return (void *) HW_DB_OBJ_VRAM;
}

static inline void MI_CpuCopy16(const void *src, void *dest, u32 size) {
    MIi_CpuCopy16(src, dest, size);
}

static inline void MI_CpuCopy32(const void *src, void *dest, u32 size) {
    MIi_CpuCopy32(src, dest, size);
}

static inline void MI_CpuClear16(void *dest, u32 size) {
    MIi_CpuClear16(0, dest, size);
}

static inline void MI_CpuClear32(void *dest, u32 size) {
    MIi_CpuClear32(0, dest, size);
}

void Wireless_EnterScreenMode(void) {
    s32 screenNo;
    s32 copySize;
    WirelessScreenInfo *info;

    sWirelessWork.bgTileMain          = 0x280;
    sWirelessWork.objTileMain         = 0x690;
    *(volatile u32 *) REG_BG0OFS_ADDR = 0;
    switch (sWirelessWork.mode) {
        case 0x1:
            Wireless_ClearRedrawFlags();
            Wireless_ClearMainTextSprites();
            VBlankIntrWaitInGame();
            Wireless_SnapshotPeerList();
            Wireless_ResetScrollbar(sWirelessPeerScrollbar);
            sWirelessPeerList.trackY      = 0x38;
            sWirelessPeerList.trackLength = 0x60;
            sWirelessPeerList.visibleRows = 3;
            sWirelessPeerList.scrollStep  = 2;
            sWirelessPeerList.rowOffset   = -0x30;
            sWirelessPeerList.mode        = 1;
            sWirelessPeerList.cnt         = sWirelessPeerList.totalPeers;
            if (sWirelessPeerList.unk_0_0 == 0) {
                MI_CpuCopy16(sWirelessWork.screenMapA68, G2_GetBG1ScrPtr(), 0x800);
                MI_CpuClear16(G2S_GetBG0ScrPtr(), 0x800);
                MI_CpuClear16(G2S_GetBG1ScrPtr(), 0x800);
                sWirelessPeerList.unk_0_0 = 1;
            }
            Wireless_DrawPeerRows(0, 0);
            sWirelessWork.objTileMain  = 0x6B0;
            sWirelessPeerList.textTile = Wireless_DrawSpriteMessage(0, 0, 0x43, 0, 0, sWirelessTextSprites);
            Wireless_DrawPeerListScreen();
            sWirelessWork.objTileMain  = 0x690;
            sWirelessPeerList.textTile = Wireless_DrawSpriteMessage(0, 0, 0x43, 0, 0, sWirelessTextSprites);
            sWirelessWork.unk_A48_25   = 1;
            return;
        case 0x20:
            Wireless_ClearRedrawFlags();
            VBlankIntrWaitInGame();
            screenNo = sWirelessSettings.unk_0 - 1;
            MI_CpuClear32((void *) 0x06808000, 0x20);
            if (sWirelessSettings.unk_4_18 == 0) {
                MI_CpuCopy16(sWirelessWork.screenMapA50, G2_GetBG1ScrPtr(), 0x800);
                MI_CpuClear16(G2_GetBG0ScrPtr(), 0x800);
                sWirelessWork.objTileMain    = 0x6F0;
                sWirelessWork.tiles.textTile = Wireless_DrawSpriteMessage(0x44, 0x10, 0x5C, 0, 8, sWirelessTextSprites);
                sWirelessWork.tiles.textTile2 =
                    Wireless_DrawSpriteMessage(0x23, 0x73, 0x61, 2, 8, sWirelessSettingTextSprites1);
                sWirelessWork.tiles.textTile3 =
                    Wireless_DrawSpriteMessage(0x23, 0x8B, 0x62, 2, 8, sWirelessSettingTextSprites2);
                sWirelessWork.tiles.textTile4 =
                    Wireless_DrawSpriteMessage(0x23, 0xA3, 0x63, 2, 8, sWirelessSettingTextSprites3);
                sWirelessWork.tiles.textTile5 =
                    Wireless_DrawSpriteMessage(0xA4, 0x73, 0x64, 2, 8, sWirelessSettingTextSprites4);
                sWirelessWork.tiles.textTile6 =
                    Wireless_DrawSpriteMessage(0xA4, 0x8B, 0x65, 2, 8, sWirelessSettingTextSprites5);
                sWirelessSettings.textTile = sWirelessWork.objTileMain;
                MI_CpuCopy32((void *) 0x06815E00, (u8 *) GetVramA() + 0xDE00, (sWirelessWork.objTileMain - 0x630) << 5);
                sWirelessSettings.unk_4_18 = 1;
                sWirelessPlayers.unk_2B8_3 = 1;
            }
            sWirelessWork.objTileMain     = sWirelessSettings.textTile;
            info                          = &gWirelessScreenInfoTable[screenNo];
            sWirelessWork.tiles.textTile1 = Wireless_DrawSpriteTextGroup23(
                0x80, 0x5B, gWirelessScreenInfoTable[screenNo].titleMessage, 0, 8, data_ov121_020f7190);
            sWirelessWork.tiles.textTile7 = Wireless_DrawSpriteMessage(
                0x58, 0x73, gWirelessScreenInfoTable[screenNo].row1LeftMessage + 0xC8, 0, 8, data_ov121_020f7310);
            sWirelessWork.tiles.textTile8 =
                Wireless_DrawSpriteMessage(0x58, 0x8B, info->row2LeftMessage + 0xE0, 0, 8, sWirelessSettingTextSprites7);
            sWirelessWork.tiles.textTile9 =
                Wireless_DrawSpriteMessage(0x58, 0xA3, info->row3LeftMessage + 0xF0, 0, 8, sWirelessSettingTextSprites8);
            sWirelessWork.tiles.textTile10 =
                Wireless_DrawSpriteMessage(0xD8, 0x73, info->row1RightMessage + 0xD8, 0, 8, sWirelessSettingTextSprites9);
            sWirelessWork.tiles.textTile11 =
                Wireless_DrawSpriteMessage(0xD8, 0x8B, info->row2RightMessage + 0xE8, 0, 8, sWirelessSettingTextSprites10);
            VBlankIntrWaitInGame();
            Wireless_LoadPreviewAnim(info->previewAnim);
            Wireless_BuildPreviewSprites(0x7F, 0x40, 1, 1);
            MI_CpuCopy32((void *) (0x06808000 + (sWirelessSettings.textTile << 5)),
                         (void *) (0x06400000 + (sWirelessSettings.textTile << 5)),
                         (sWirelessWork.objTileMain - sWirelessSettings.textTile) << 5);
            Wireless_DrawSetupPage1();
            return;
        case 0x400:
            Wireless_ClearRedrawFlags();
            screenNo = sWirelessSettings.unk_0 - 1;
            VBlankIntrWaitInGame();
            gVsSettings.leaderChoice2 = (gVsSettings.leaderChoice + 1) & 1;
            sWirelessPlayers.unk_B4_1 = gVsSettings.leaderChoice2;
            if (sWirelessPlayers.unk_2B8_3) {
                sWirelessWork.objTileSub = 0x690;
                sWirelessPlayers.textTile1 =
                    Wireless_DrawPlayerName(0x3C, 0x3B, &sWirelessPlayers, 0, 9, sWirelessVsTextSprites1, 8);
                sWirelessPlayers.textTile2 =
                    Wireless_DrawPlayerName(0xC4, 0x3B, data_ov121_020f5d9c, 0, 9, sWirelessVsTextSprites2, 8);
                sWirelessPlayers.textTile6  = Wireless_DrawSpriteMessage(0, 0x72, 0x3E, 0, 9, sWirelessVsTextSprites6);
                sWirelessPlayers.textTile7  = Wireless_DrawSpriteMessage(0, 0x72, 0x3F, 0, 9, sWirelessVsTextSprites7);
                sWirelessPlayers.textTile10 = Wireless_DrawSpriteMessage(0, 0x8A, 0x41, 0, 9, sWirelessVsTextSprites10);
                MI_CpuCopy16(sWirelessWork.screenMapA5C, G2S_GetBG1ScrPtr(), 0x800);
                MI_CpuCopy32((void *) 0x06815200, (u8 *) GetVramB() + 0xD200, (sWirelessWork.objTileSub - 0x690) << 5);
                sWirelessWork.bgTileSub = 1;
                Wireless_DrawMessage(3, 0xC, 0x33, 2, 1, 0);
                Wireless_DrawMessage(0x14, 0xC, 0x33, 2, 1, 0);
                sWirelessPlayers.unk_2B8_3 = 0;
            }
            sWirelessWork.objTileSub   = 0x710;
            sWirelessPlayers.textTile3 = Wireless_DrawSpriteTextGroup23(
                0x6C, 0xB, gWirelessScreenInfoTable[screenNo].titleMessage, 0, 9, sWirelessVsTextSprites3);
            Wireless_DrawSpriteMessage(0x60, 0x22, sWirelessPlayers.unk_58_18 + 0x4D, 2, 9, sWirelessVsTextSprites4);
            sWirelessPlayers.textTile5 =
                Wireless_DrawSpriteMessage(0xE4, 9, sWirelessPlayers.unk_58_10 + 0x58, 0, 9, sWirelessVsTextSprites5);
            VBlankIntrWaitInGame();
            *(volatile u32 *) REG_DB_BG0OFS_ADDR = 0x01FE0000;
            MI_CpuCopy32((void *) 0x06816200, (u8 *) GetVramB() + 0xE200, (sWirelessWork.objTileSub - 0x710) << 5);
            Wireless_DrawVersusInfoSubScreen();
            return;
        case 0x40:
            Wireless_ClearRedrawFlags();
            VBlankIntrWaitInGame();
            MI_CpuCopy16(sWirelessWork.screenMapA50, G2_GetBG1ScrPtr(), 0x800);
            sWirelessWork.objTileMain    = 0x730;
            sWirelessWork.tiles.textTile = Wireless_DrawSpriteMessage(0x44, 0x10, 0x5D, 0, 0, sWirelessTextSprites);
            sWirelessSetupPage2.textTile = Wireless_DrawSpriteMessage(0x80, 0x5B, sWirelessPlayers.unk_58_10 + 0x58, 0, 0,
                                                                      sWirelessSetupPage2TextSprites);
            sWirelessWork.bgTileMain     = 0x280;
            MI_CpuCopy32(sWirelessWork.screenMapA54, (void *) 0x06810000, 0x800);
            MI_CpuClear32((void *) 0x06808000, 0x20);
            Wireless_DrawMessage(3, 0xE, sWirelessPlayers.unk_58_10 + 0x49, 1, 8, 0);
            VBlankIntrWaitInGame();
            MI_CpuCopy32((void *) 0x06810000, G2_GetBG0ScrPtr(), 0x1000);
            copySize = (sWirelessWork.bgTileMain - 0x280) << 5;
            MI_CpuCopy32((void *) 0x0680D000, (void *) (G2_GetBG0CharPtr() + 0x5000), copySize);
            Wireless_DrawSetupPage2();
            sWirelessWork.objTileMain    = 0x6F0;
            sWirelessWork.tiles.textTile = Wireless_DrawSpriteMessage(0x44, 0x10, 0x5D, 0, 0, sWirelessTextSprites);
            sWirelessSetupPage2.textTile = Wireless_DrawSpriteMessage(0x80, 0x5B, sWirelessPlayers.unk_58_10 + 0x58, 0, 0,
                                                                      sWirelessSetupPage2TextSprites);
            return;
        case 0x80:
            Wireless_ClearRedrawFlags();
            VBlankIntrWaitInGame();
            MI_CpuCopy16(sWirelessWork.screenMapA50, G2_GetBG1ScrPtr(), 0x800);
            sWirelessWork.objTileMain    = 0x730;
            sWirelessWork.tiles.textTile = Wireless_DrawSpriteMessage(0x44, 0x10, 0x5E, 0, 0, sWirelessTextSprites);
            sWirelessSetupPage4.textTile = Wireless_DrawSpriteMessage(0x80, 0x5B, sWirelessPlayers.unk_58_18 + 0x4D, 0, 0,
                                                                      sWirelessSetupPage3TextSprites);
            sWirelessWork.bgTileMain     = 0x280;
            MI_CpuCopy32(sWirelessWork.screenMapA54, (void *) 0x06810000, 0x800);
            MI_CpuClear32((void *) 0x06808000, 0x20);
            Wireless_DrawMessage(3, 0xE, sWirelessPlayers.unk_58_18 + 0x51, 1, 8, 0);
            VBlankIntrWaitInGame();
            MI_CpuCopy32((void *) 0x06810000, G2_GetBG0ScrPtr(), 0x1000);
            copySize = (sWirelessWork.bgTileMain - 0x280) << 5;
            MI_CpuCopy32((void *) 0x0680D000, (void *) (G2_GetBG0CharPtr() + 0x5000), copySize);
            Wireless_DrawSetupPage3();
            sWirelessWork.objTileMain    = 0x6F0;
            sWirelessWork.tiles.textTile = Wireless_DrawSpriteMessage(0x44, 0x10, 0x5E, 0, 0, sWirelessTextSprites);
            sWirelessSetupPage4.textTile = Wireless_DrawSpriteMessage(0x80, 0x5B, sWirelessPlayers.unk_58_18 + 0x4D, 0, 0,
                                                                      sWirelessSetupPage3TextSprites);
            return;
        case 0x100:
            Wireless_ClearRedrawFlags();
            VBlankIntrWaitInGame();
            MI_CpuCopy16(sWirelessWork.screenMapA50, G2_GetBG1ScrPtr(), 0x800);
            sWirelessWork.objTileMain    = 0x730;
            sWirelessWork.tiles.textTile = Wireless_DrawSpriteMessage(0x44, 0x10, 0x5F, 0, 0, sWirelessTextSprites);
            sWirelessSetupPage1.textTile =
                Wireless_DrawSpriteMessage(0x80, 0x5B, sWirelessPlayers.unk_58_1 + 0x3E, 0, 0, sWirelessSetupPage4TextSprites);
            sWirelessWork.bgTileMain = 0x280;
            MI_CpuCopy32(sWirelessWork.screenMapA54, (void *) 0x06810000, 0x800);
            MI_CpuClear32((void *) 0x06808000, 0x20);
            Wireless_DrawMessage(3, 0xE, sWirelessPlayers.unk_58_1 + 0x55, 1, 8, 0);
            VBlankIntrWaitInGame();
            MI_CpuCopy32((void *) 0x06810000, G2_GetBG0ScrPtr(), 0x1000);
            copySize = (sWirelessWork.bgTileMain - 0x280) << 5;
            MI_CpuCopy32((void *) 0x0680D000, (void *) (G2_GetBG0CharPtr() + 0x5000), copySize);
            Wireless_DrawSetupPage4();
            sWirelessWork.objTileMain    = 0x6F0;
            sWirelessWork.tiles.textTile = Wireless_DrawSpriteMessage(0x44, 0x10, 0x5F, 0, 0, sWirelessTextSprites);
            sWirelessSetupPage1.textTile =
                Wireless_DrawSpriteMessage(0x80, 0x5B, sWirelessPlayers.unk_58_1 + 0x3E, 0, 0, sWirelessSetupPage4TextSprites);
            return;
        case 0x200:
            Wireless_ClearRedrawFlags();
            VBlankIntrWaitInGame();
            MI_CpuCopy16(sWirelessWork.screenMapA58, G2_GetBG1ScrPtr(), 0x800);
            sWirelessWork.objTileMain    = 0x730;
            sWirelessWork.tiles.textTile = Wireless_DrawSpriteMessage(0x44, 0x10, 0x60, 0, 0, sWirelessTextSprites);
            sWirelessWork.bgTileMain     = 0x280;
            MI_CpuCopy32(sWirelessWork.screenMapA54, (void *) 0x06810000, 0x800);
            MI_CpuClear32((void *) 0x06808000, 0x20);
            Wireless_DrawMessage(3, 0xE, 0x57, 1, 8, 0);
            VBlankIntrWaitInGame();
            MI_CpuCopy32((void *) 0x06810000, G2_GetBG0ScrPtr(), 0x1000);
            copySize = (sWirelessWork.bgTileMain - 0x280) << 5;
            MI_CpuCopy32((void *) 0x0680D000, (void *) (G2_GetBG0CharPtr() + 0x5000), copySize);
            Wireless_DrawSettingsSummary();
            sWirelessWork.objTileMain    = 0x6F0;
            sWirelessWork.tiles.textTile = Wireless_DrawSpriteMessage(0x44, 0x10, 0x60, 0, 0, sWirelessTextSprites);
            return;
        case 0x800:
        case 0x1000:
        case 0x2000:
        case 0x8000:
            Wireless_ClearRedrawFlags();
            VBlankIntrWaitInGame();
            sWirelessWork.objTileMain    = 0x730;
            sWirelessWork.tiles.textTile = Wireless_DrawSpriteMessage(0x44, 0x10, 0x2F, 0, 0, sWirelessTextSprites);
            sWirelessWork.bgTileMain     = 0x280;
            MI_CpuClear32((void *) 0x06808000, 0x20);
            MI_CpuClear16(G2_GetBG0ScrPtr(), 0x800);
            switch (sWirelessWork.mode) {
                case 0x800:
                    MI_CpuCopy32(sWirelessWork.screenMapA60, (void *) 0x06810000, 0x800);
                    Wireless_DrawMessage(6, 0xA, 0x30, 1, 8, 0);
                    break;
                case 0x1000:
                    MI_CpuCopy32(sWirelessWork.screenMapA60, (void *) 0x06810000, 0x800);
                    Wireless_DrawMessage(7, 0xA, 0x2E, 1, 8, 0);
                    break;
                case 0x2000:
                    MI_CpuCopy32(sWirelessWork.screenMapA74, (void *) 0x06810000, 0x800);
                    Wireless_DrawMessage(6, 0xA, 0x66, 1, 8, 0);
                    break;
                case 0x8000:
                    MI_CpuCopy32(sWirelessWork.screenMapA74, (void *) 0x06810000, 0x800);
                    Wireless_DrawMessage(6, 0xA, 0x30, 1, 8, 0);
                    break;
            }
            VBlankIntrWaitInGame();
            MI_CpuCopy32((void *) 0x06810000, G2_GetBG1ScrPtr(), 0x1000);
            copySize = (sWirelessWork.bgTileMain - 0x280) << 5;
            MI_CpuCopy32((void *) 0x0680D000, (void *) (G2_GetBG1CharPtr() + 0x5000), copySize);
            Wireless_DrawWaitingScreen();
            sWirelessWork.objTileMain    = 0x6F0;
            sWirelessWork.tiles.textTile = Wireless_DrawSpriteMessage(0x44, 0x10, 0x2F, 0, 0, sWirelessTextSprites);
            return;
        case 0x10000:
            VBlankIntrWaitInGame();
            sWirelessWork.objTileMain    = 0x6F0;
            sWirelessWork.tiles.textTile = Wireless_DrawSpriteMessage(0x48, 0x10, 0x1F, 0, 0, sWirelessTextSprites);
            sWirelessWork.bgTileMain     = 0x280;
            MI_CpuCopy32(sWirelessWork.screenMapA74, G2_GetBG1ScrPtr(), 0x800);
            Wireless_DrawMessage(9, 8, 9, 1, 0, 0);
            return;
        case 0x20000:
        case 0x40000:
            MI_CpuClear16(G2_GetBG0ScrPtr(), 0x800);
            VBlankIntrWaitInGame();
            sWirelessWork.objTileMain    = 0x6F0;
            sWirelessWork.tiles.textTile = Wireless_DrawSpriteMessage(0x48, 0x10, 0x29, 0, 0, sWirelessTextSprites);
            sWirelessWork.bgTileMain     = 0x280;
            MI_CpuCopy32(sWirelessWork.screenMapA64, G2_GetBG1ScrPtr(), 0x800);
            return;
        case 0x80000:
            MI_CpuClear16(G2S_GetBG0ScrPtr(), 0x800);
            MI_CpuClear16(G2S_GetBG1ScrPtr(), 0x800);
            MI_CpuClear16(G2_GetBG0ScrPtr(), 0x800);
            MI_CpuCopy16(sWirelessWork.screenMapA78, G2_GetBG1ScrPtr(), 0x800);
            Wireless_DrawMessage(7, 9, 0x6B, 1, 0, 0);
            Wireless_DrawMessage(7, 0xB, 0x39, 1, 0, 0);
            Wireless_CopyBg1MapRect(0, 0x18, 0xA, 3, 0xB, 0x13, 0);
            return;
        case 0x100000:
            MI_CpuClear16(G2S_GetBG0ScrPtr(), 0x800);
            MI_CpuClear16(G2S_GetBG1ScrPtr(), 0x800);
            MI_CpuClear16(G2_GetBG0ScrPtr(), 0x800);
            MI_CpuCopy16(sWirelessWork.screenMapA78, G2_GetBG1ScrPtr(), 0x800);
            Wireless_DrawMessage(6, 9, 0x68, 1, 0, 0);
            Wireless_DrawMessage(7, 0xB, 0x39, 1, 0, 0);
            Wireless_CopyBg1MapRect(0, 0x18, 0xA, 3, 0xB, 0x13, 0);
            return;
        case 0x200000:
            MI_CpuClear16(G2S_GetBG0ScrPtr(), 0x800);
            MI_CpuClear16(G2S_GetBG1ScrPtr(), 0x800);
            MI_CpuClear16(G2_GetBG0ScrPtr(), 0x800);
            MI_CpuCopy16(sWirelessWork.screenMapA78, G2_GetBG1ScrPtr(), 0x800);
            Wireless_DrawMessage(6, 9, 0x69, 1, 0, 0);
            Wireless_DrawMessage(7, 0xB, 0x39, 1, 0, 0);
            Wireless_CopyBg1MapRect(0, 0x18, 0xA, 3, 0xB, 0x13, 0);
            break;
    }
}
