/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction -flag no-opt_propagation */
#include "hwregs.h"
#include "m2c.h"
#include "ov122_state.h"

s32 MIi_CpuClear16();
s32 MIi_CpuClear32();
s32 MIi_CpuCopy16();
s32 MIi_CpuCopy32();
s32 *G2_GetBG0ScrPtr();
s32 *G2S_GetBG0ScrPtr();
s32 *G2_GetBG1ScrPtr();
s32 *G2S_GetBG1ScrPtr();
s32 G2_GetBG0CharPtr();
void VBlankIntrWaitInGame();
s32 Wifi_BuildRewardList();
s32 Wifi_CopyRankingPageEntries();
s32 Wifi_BuildRecordList5();
s32 Wifi_BuildRecordList3();
s32 Wifi_BuildRecordList4();
s32 Wifi_LoadPreviewAnim();
s32 Wifi_DrawMessage();
s32 Wifi_DrawSpriteMessage();
s32 Wifi_DrawScrolledBgTextByMap();
s32 Wifi_DrawScrolledBgTextByIndex();
s32 Wifi_DrawSpriteTextGroup8();
s32 Wifi_DrawSpriteTextGroup22();
s32 Wifi_DrawSpriteTextGroup23();
s32 Wifi_DrawSpriteTextGroup24();
s32 Wifi_DrawBgTextGroup24();
s32 Wifi_DrawBgTextGroup25();
s32 Wifi_DrawBgString();
u32 Wifi_DrawPlayerName();
s32 Wifi_BuildPreviewSprites();
s32 Wifi_DrawList5Row();
s32 Wifi_DrawList3Row();
s32 Wifi_DrawList4Row();
s32 Wifi_DrawRewardRows();
s32 Wifi_DrawScrollingPageScreen();
s32 Wifi_DrawMainScreenByMode();
s32 Wifi_DrawSubScreenByMode();
s32 Wifi_ClearFlagForMode();
typedef struct {
    u8 unk_0[0xCC];
    u8 flags_CC;
} RankingRowsView;
extern WifiListWork sWifiListWork;
extern RankingRowsView sWifiRankingRows;
extern M2C_UNK sWifiRankingHeaderSprites;
extern M2C_UNK sWifiList4HeaderSprites;
extern WifiList4Tail sWifiList4Tail;
extern M2C_UNK sWifiList3HeaderSprites;
extern u8 sWifiOnlineData;
extern M2C_UNK data_ov122_020647d0;
extern M2C_UNK data_ov122_02064804;
extern WifiWork sWifiWork;
extern M2C_UNK sWifiNoticeTextSprites;
extern M2C_UNK data_ov122_02065ad4;
extern M2C_UNK sWifiSubTextSprites;
extern M2C_UNK sWifiHeaderTextSprites;

typedef struct {
    u32 unk_0;
    u8 chars[0x14];
    u16 length;
    u8 pad[0x36];
} PlayerNameEntry;

typedef struct {
    u8 b[0x60];
} TextSpriteRow;
void Wifi_EnterScreenMode(void) {
    s32 objBaseTile = 0x5AA;
    PlayerNameEntry unusedEntry;
    PlayerNameEntry nameEntryB;
    PlayerNameEntry nameEntryC;
    u8 *rankRow;
    u8 *rankRow2;
    u8 *nameSprites;
    u8 *nameSprites2;
    s32 vramOffset3;
    s32 vramOffset4;
    s32 vramOffset;
    s32 vramOffset2;
    s32 firstTile;
    s32 firstTile2;
    s32 firstTile3;
    s32 copySize;
    s32 mapIndex;
    u8 *onlineData2;
    s32 rowNo;
    s32 rowNo2;
    s32 messageNo;
    s32 row;
    s32 row2;
    s32 row3;
    s32 i;
    u32 textTileNo;
    u32 state2;
    u32 isDrawn;
    u32 isUsed;
    u32 isUsed2;
    u8 *onlineData;
    s32 slot;
    u8 mapId;
    u8 mapId2;
    u32 textNo;
    WifiMapMessage *mapTable;

    VBlankIntrWaitInGame();
    *(s32 *) REG_BG0OFS_ADDR = 0;
    Wifi_ClearFlagForMode(sWifiWork.screenMode);
    sWifiWork.bgTileMain  = 1;
    sWifiWork.bgTileSub   = 1;
    sWifiWork.objTileMain = objBaseTile;
    sWifiWork.objTileSub  = objBaseTile;
    sWifiWork.bits_DE0 &= ~0x20;
    switch (sWifiWork.screenMode) { /* switch 1; irregular */
        case 0x40000000:                                /* switch 1 */
        case 0x20000000:                                /* switch 1 */
        case 0x1000000:                                 /* switch 1 */
        case 0x800000:
        case 0x400000:                                  /* switch 1 */
        case 0x1:                                       /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(sWifiWork.screenMaps[12], G2_GetBG1ScrPtr(), 0x800);
            switch (sWifiWork.messageBoxType) { /* switch 2 */
                default:                                    /* switch 2 */
                    break;
                case 0:                                     /* switch 2 */
                    Wifi_DrawMessage(2, 6, sWifiWork.mode, 0, 0, 0);
                    return;
                case 1:                                     /* switch 2 */
                    Wifi_DrawScrolledBgTextByMap(2, 6, sWifiWork.mode + 0x32, 0, 0, 0);
                    return;
                case 2:                                     /* switch 2 */
                    sWifiWork.bits_DE0 = (s32) (sWifiWork.bits_DE0 | 0x20);
                    Wifi_DrawScrolledBgTextByIndex(2, 6, sWifiWork.mode, 0, 0, 0);
                    Wifi_DrawMessage(0xF, 0x10, 0x40, 0, 0, 0);
                    return;
                case 3:                                     /* switch 2 */
                    Wifi_DrawScrolledBgTextByIndex(2, 6, sWifiWork.mode, 0, 0, 0);
                    return;
                case 4:                                     /* switch 2 */
                    MIi_CpuCopy16(sWifiWork.screenMaps[1], G2_GetBG1ScrPtr(), 0x800);
                    Wifi_DrawMessage(2, 7, sWifiWork.mode, 0, 0, 0);
                    sWifiWork.headerTextTile =
                        Wifi_DrawSpriteMessage(0x44, 0x10, sWifiWork.noticeMessageId, 0, 0, &sWifiHeaderTextSprites);
                    return;
                case 5:                                     /* switch 2 */
                    MIi_CpuCopy16(sWifiWork.screenMaps[1], G2_GetBG1ScrPtr(), 0x800);
                    Wifi_DrawMessage(2, 7, sWifiWork.mode, 0, 0, 0);
                    sWifiWork.headerTextTile =
                        Wifi_DrawSpriteMessage(0x44, 0x10, sWifiWork.noticeMessageId, 0, 0, &sWifiHeaderTextSprites);
                    return;
                case 6:                                     /* switch 2 */
                    MIi_CpuCopy16(sWifiWork.screenMaps[1], G2_GetBG1ScrPtr(), 0x800);
                    Wifi_DrawBgString(2, 7, sWifiWork.noticeValue, 0, 0);
                    sWifiWork.headerTextTile =
                        Wifi_DrawSpriteMessage(0x44, 0x10, sWifiWork.noticeMessageId, 0, 0, &sWifiHeaderTextSprites);
                    return;
                case 7:                                     /* switch 2 */
                    MIi_CpuCopy16(sWifiWork.screenMaps[1], G2_GetBG1ScrPtr(), 0x800);
                    Wifi_DrawBgString(2, 7, sWifiWork.noticeValue, 0, 0);
                    sWifiWork.headerTextTile =
                        Wifi_DrawSpriteMessage(0x44, 0x10, sWifiWork.noticeMessageId, 0, 0, &sWifiHeaderTextSprites);
                    return;
                case 8:                                     /* switch 2 */
                    VBlankIntrWaitInGame();
                    MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
                    MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
                    Wifi_DrawSubScreenByMode();
                    MIi_CpuCopy16(sWifiWork.screenMaps[1], G2_GetBG1ScrPtr(), 0x800);
                    Wifi_DrawMessage(5, 7, sWifiWork.mode, 0, 0, 0);
                    sWifiWork.headerTextTile =
                        Wifi_DrawSpriteMessage(0x44, 0x10, sWifiWork.noticeMessageId, 0, 0, &sWifiHeaderTextSprites);
                    return;
            }
            break;
        case 0x2:                                       /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(sWifiWork.screenMaps[3], G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawScrolledBgTextByMap(2, 6, 0x39, 0, 0, 0);
            return;
        case 0x4:                                       /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(sWifiWork.screenMaps[3], G2_GetBG1ScrPtr(), 0x800);
            switch (sWifiWork.messageBoxType) { /* switch 3; irregular */
                case 0:                                     /* switch 3 */
                    Wifi_DrawMessage(2, 6, sWifiWork.mode, 1, 0, 0);
                    return;
                case 1:                                     /* switch 3 */
                    Wifi_DrawScrolledBgTextByMap(2, 6, sWifiWork.mode + 0x32, 1, 0, 0);
                    return;
                case 2:                                     /* switch 3 */
                    Wifi_DrawScrolledBgTextByIndex(2, 6, sWifiWork.mode, 1, 0, 0);
                    return;
            }
            break;
        case 0x200000:                                  /* switch 1 */
        case 0x100000:                                  /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(sWifiWork.screenMaps[12], G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawMessage(2, 6, sWifiWork.mode, 1, 0, 0);
            return;
        case 0x8:                                       /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(sWifiWork.screenMaps[1], G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawMessage(2, 7, 0x71, 1, 0, 0);
            sWifiWork.headerTextTile = Wifi_DrawSpriteMessage(0x44, 0x10, 0x80, 0, 0, &sWifiHeaderTextSprites);
            sWifiWork.textTile12     = Wifi_DrawSpriteMessage(0x44, 0x18, 0x76, 0, (s32 *) 1, &sWifiSubTextSprites);
            MIi_CpuCopy16(sWifiWork.screenMaps[9], G2S_GetBG1ScrPtr(), 0x800);
            onlineData = &sWifiOnlineData;
            i          = 0;
            do {
                mapId = *onlineData;
                if (mapId != 0) {
                    M2C_FIELD((&(*(M2C_UNK *) &sWifiWork) + i), s32 *, 0xD44) =
                        Wifi_DrawSpriteTextGroup22(0x38, 0, gWifiMapMessageTable[(mapId - 0x32)].nameMessage, 4, (s32 *) 1,
                                                   (s32) & ((TextSpriteRow *) &sWifiSubTextSprites)[i + 1]);
                }
                onlineData += 1;
                i += 1;
            } while (i < 5);
            return;
        case 0x10:                                      /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(sWifiWork.screenMaps[1], G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawMessage(8, 7, 0x8B, 1, 0, 0);
            sWifiWork.headerTextTile = Wifi_DrawSpriteMessage(0x44, 0x10, 0x80, 0, 0, &sWifiHeaderTextSprites);
            return;
        case 0x20:                                      /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy16(sWifiWork.screenMaps[11], G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawMessage(3, 7, 0x75, 1, 0, 0);
            sWifiWork.headerTextTile = Wifi_DrawSpriteMessage(0x44, 0x10, 0x7A, 0, 0, &sWifiHeaderTextSprites);
            return;
        case 0x40:                                      /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy16(sWifiWork.screenMaps[1], G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawMessage(3, 7, 0x83, 1, 0, 0);
            sWifiWork.textTile1 = Wifi_DrawSpriteTextGroup24(0x30, 0x50, (u32) M2C_FIELD(&sWifiOnlineData, u32 *, 8) >> 0x10,
                                                             0, 0, &sWifiNoticeTextSprites);
            Wifi_DrawMessage(3, 0xD, 0x84, 1, 0, 0);
            sWifiWork.headerTextTile = Wifi_DrawSpriteMessage(0x44, 0x10, 0x7A, 0, 0, &sWifiHeaderTextSprites);
            return;
        case 0x80:                                      /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy16(sWifiWork.screenMaps[1], G2_GetBG1ScrPtr(), 0x800);
            textTileNo = GET_BITS(sWifiWork.bits_DE0, 8, 2);
            switch (textTileNo) {                          /* switch 4; irregular */
                case 1:                                     /* switch 4 */
                    messageNo = 0x6F;
                    break;
                case 0:                                     /* switch 4 */
                    messageNo = 0x85;
                    break;
            }
            Wifi_DrawMessage(3, 7, messageNo, 1, 0, 0);
            sWifiWork.textTile1 = Wifi_DrawSpriteTextGroup8(0x30, 0x50, (u16) M2C_FIELD(&sWifiOnlineData, u32 *, 0xC), 0, 0,
                                                            &sWifiNoticeTextSprites);
            Wifi_DrawMessage(3, 0xD, 0x74, 1, 0, 0);
            sWifiWork.headerTextTile = Wifi_DrawSpriteMessage(0x44, 0x10, 0x7A, 0, 0, &sWifiHeaderTextSprites);
            return;
        case 0x100:                                     /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy16(sWifiWork.screenMaps[1], G2_GetBG1ScrPtr(), 0x800);
            state2 = GET_BITS(sWifiWork.bits_DE0, 8, 2);
            switch (state2) {                        /* switch 5; irregular */
                case 1:                                     /* switch 5 */
                    messageNo = 0x70;
                    break;
                case 0:                                     /* switch 5 */
                    messageNo = 0x73;
                    break;
            }
            textNo = gWifiMapMessageTable[(((u32) M2C_FIELD(&sWifiOnlineData, u32 *, 0xC) >> 0x10) - 0x32)].nameMessage;
            Wifi_DrawMessage(3, 7, messageNo, 1, 0, 0);
            sWifiWork.textTile1 = Wifi_DrawSpriteTextGroup22(0x2E, 0x50, textNo, 0, 0, &sWifiNoticeTextSprites);
            Wifi_DrawMessage(3, 0xD, 0x74, 1, 0, 0);
            sWifiWork.headerTextTile = Wifi_DrawSpriteMessage(0x44, 0x10, 0x7A, 0, 0, &sWifiHeaderTextSprites);
            return;
        case 0x200:                                     /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy16(sWifiWork.screenMaps[0], G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawMessage(8, 8, 9, 1, 0, 0);
            sWifiWork.headerTextTile = Wifi_DrawSpriteMessage(0x38, 0x10, 0x81, 0, 0, &sWifiHeaderTextSprites);
            return;
        case 0x400:                                     /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(sWifiWork.screenMaps[7], G2_GetBG1ScrPtr(), 0x800);
            sWifiWork.headerTextTile = Wifi_DrawSpriteMessage(0x44, 0x10, 0x77, 0, 0, &sWifiHeaderTextSprites);
            return;
        case 0x800:                                     /* switch 1 */
            MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(sWifiWork.screenMaps[8], G2S_GetBG1ScrPtr(), 0x800);
            *(s32 *) REG_DB_BG0OFS_ADDR = 0x01FE0000;
            Wifi_DrawBgTextGroup24(4, 3, (u16) M2C_FIELD(&sWifiOnlineData, s32 *, 0x3C), 4, 1);
            Wifi_DrawMessage(4, 0xA, 0x87, 4, 1, 0);
            Wifi_DrawMessage(4, 0xD, 0x88, 4, 1, 0);
            Wifi_DrawMessage(4, 0x12, 0x89, 4, 1, 0);
            MIi_CpuCopy16(&data_ov122_020647d0, unusedEntry.chars, 0x14);
            unusedEntry.length = M2C_FIELD(&sWifiOnlineData, u16 *, 0x24);
            Wifi_DrawPlayerName(0x20, 0x33, &unusedEntry, 2, 1, &sWifiSubTextSprites, 0xC);
            return;
        case 0x1000:                                    /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(sWifiWork.screenMaps[10], G2_GetBG1ScrPtr(), 0x800);
            sWifiWork.headerTextTile = Wifi_DrawSpriteMessage(0x44, 0x10, 0x86, 0, 0, &sWifiHeaderTextSprites);
            Wifi_DrawBgString(2, 7, ((s32 *) &data_ov122_02064804)[GET_BITS(sWifiWork.inputFlags, 8, 8)], 0, 0);
            return;
        case 0x2000:                                    /* switch 1 */
            *(s32 *) REG_BG0OFS_ADDR = 0x01FE0000;
            mapIndex =
                ((u32) (M2C_FIELD(((*(s32 *) &sWifiListWork) + (sWifiPreview.selectedRecord * 0x14)), s32 *, 0x10) * 4) >>
                 0x18) -
                0x32;
            sWifiWork.objTileMain = objBaseTile + 0x60;
            MIi_CpuClear32(0, 0x06808000, 0x20);
            isDrawn = GET_BITS(sWifiPreview.bits_4, 16, 1);
            if (isDrawn == 0) {
                MIi_CpuClear16(0, G2S_GetBG0ScrPtr(isDrawn), 0x800);
                MIi_CpuCopy16(sWifiWork.screenMaps[9], G2S_GetBG1ScrPtr(), 0x800);
                textTileNo           = Wifi_DrawSpriteMessage(0x44, 0x18, 0x76, 0, (s32 *) 1, &sWifiSubTextSprites);
                onlineData2          = &sWifiOnlineData;
                slot                 = 0;
                sWifiWork.textTile12 = textTileNo;
                do {
                    mapId2 = M2C_FIELD(onlineData2, u8 *, 0xCC);
                    if (mapId2 != 0) {
                        M2C_FIELD((&(*(M2C_UNK *) &sWifiWork) + slot), s32 *, 0xD44) =
                            Wifi_DrawSpriteTextGroup22(0x38, 0, gWifiMapMessageTable[(mapId2 - 0x32)].nameMessage, 4,
                                                       (s32 *) 1, (s32) & ((TextSpriteRow *) &sWifiSubTextSprites)[slot + 1]);
                    }
                    slot += 1;
                    onlineData2 += 1;
                } while (slot < 5);
                MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
                MIi_CpuCopy16(sWifiWork.screenMaps[13], G2_GetBG1ScrPtr(), 0x800);
                sWifiWork.headerTextTile = Wifi_DrawSpriteMessage(0x44, 0x10, 0x7B, 0, 0, &sWifiHeaderTextSprites);
                sWifiPreview.bits_4 |= 0x10000;
            }
            MIi_CpuClear32(0, 0x06810000, 0x1000);
            mapTable = gWifiMapMessageTable;
            Wifi_DrawBgTextGroup25(3, 0x11, (u16) mapTable[mapIndex].descMessage, 0, 8);
            VBlankIntrWaitInGame();
            MIi_CpuCopy32(0x06810000, G2_GetBG0ScrPtr(), 0x1000);
            copySize = (sWifiWork.bgTileMain - 1) << 5;
            MIi_CpuCopy32(0x06808020, G2_GetBG0CharPtr() + 0x20, copySize);
            sWifiWork.objTileMain = 0x62A;
            sWifiPreview.textTile = 0x62A;
            sWifiWork.textTile1   = Wifi_DrawSpriteTextGroup22(0x80, 0x5B, mapTable[mapIndex].nameMessage, 0, (s32 *) 8,
                                                               (s32) &sWifiNoticeTextSprites);
            sWifiWork.textTile2   = Wifi_DrawSpriteTextGroup23(0x98, 0x73, GET_BITS(mapTable[mapIndex].messageIds, 8, 8), 4, 8,
                                                               &data_ov122_02065ad4);
            VBlankIntrWaitInGame();
            Wifi_LoadPreviewAnim((u32) (mapTable[mapIndex].messageIds * 0x10) >> 0x18);
            Wifi_BuildPreviewSprites(0x7F, 0x40, 1, 1);
            vramOffset = sWifiPreview.textTile << 5;
            MIi_CpuCopy32(vramOffset + 0x06808000, vramOffset + 0x06400000,
                          (sWifiWork.objTileMain - sWifiPreview.textTile) << 5);
            Wifi_DrawScrollingPageScreen();
            return;
        case 0x4000:                                    /* switch 1 */
            Wifi_BuildRewardList();
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(sWifiWork.screenMaps[2], G2_GetBG1ScrPtr(), 0x800);
            sWifiWork.headerTextTile = Wifi_DrawSpriteMessage(0x44, 0x10, 0x7C, 0, 0, &sWifiHeaderTextSprites);
            Wifi_DrawRewardRows(0, 1);
            return;
        case 0x8000:                                    /* switch 1 */
            Wifi_BuildRecordList5();
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy16(sWifiWork.screenMaps[6], G2_GetBG1ScrPtr(), 0x800);
            firstTile                = sWifiWork.objTileMain;
            sWifiWork.headerTextTile = Wifi_DrawSpriteMessage(0x38, 0x10, 0x7E, 0, (s32 *) 8, &sWifiHeaderTextSprites);
            row                      = 0;
            do {
                Wifi_DrawList5Row(row, 0, 8);
                row += 1;
            } while (row < 2);
            sWifiWork.objTileMain = 0x732;
            Wifi_DrawSpriteMessage(0, 0, 0x8A, 0, (s32 *) 8, &sWifiRankingHeaderSprites);
            VBlankIntrWaitInGame();
            vramOffset2 = firstTile << 5;
            MIi_CpuCopy32(vramOffset2 + 0x06808000, vramOffset2 + 0x06400000, (sWifiWork.objTileMain - firstTile) << 5);
            sWifiWork.inputFlags = (s32) (sWifiWork.inputFlags | 0x02000000);
            Wifi_DrawMainScreenByMode();
            return;
        case 0x10000:                                   /* switch 1 */
            Wifi_BuildRecordList3();
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            Wifi_DrawSubScreenByMode();
            firstTile2               = sWifiWork.objTileMain;
            sWifiWork.headerTextTile = Wifi_DrawSpriteMessage(0x38, 0x10, 0x8C, 0, (s32 *) 8, &sWifiHeaderTextSprites);
            row2                     = 0;
            do {
                Wifi_DrawList3Row(row2, 0, 8);
                row2 += 1;
            } while (row2 < 5);
            sWifiWork.objTileMain = 0x7AA;
            Wifi_DrawSpriteMessage(0, 0, 0x8A, 0, (s32 *) 8, &sWifiList3HeaderSprites);
            VBlankIntrWaitInGame();
            MIi_CpuCopy16(sWifiWork.screenMaps[4], G2_GetBG1ScrPtr(), 0x800);
            vramOffset3 = firstTile2 << 5;
            MIi_CpuCopy32(vramOffset3 + 0x06808000, vramOffset3 + 0x06400000, (sWifiWork.objTileMain - firstTile2) << 5);
            sWifiWork.inputFlags = (s32) (sWifiWork.inputFlags | 0x02000000);
            Wifi_DrawMainScreenByMode();
            return;
        case 0x20000:                                   /* switch 1 */
            Wifi_CopyRankingPageEntries(sWifiList3Tail.selectedEntry, GET_BITS(sWifiList3Tail.selectedTabBits, 1, 4));
            rankRow     = (u8 *) &sWifiRankingRows;
            nameSprites = (u8 *) &sWifiSubTextSprites;
            rowNo       = 0;
            do {
                isUsed = GET_BITS(M2C_FIELD(rankRow, u8 *, 0x18), 0, 1);
                if (isUsed != 0) {
                    MIi_CpuCopy16(rankRow, nameEntryB.chars, 0x14);
                    nameEntryB.length = M2C_FIELD(rankRow, u16 *, 0x14);
                    if (rowNo == 5) {
                        isUsed = Wifi_DrawPlayerName(0x30, 0, &nameEntryB, 0, 9, nameSprites, 0xC);
                    } else {
                        isUsed = Wifi_DrawPlayerName(0x30, 0, &nameEntryB, 2, 9, nameSprites, 0xC);
                    }
                }
                rankRow += 0x24;
                nameSprites += 0x60;
                rowNo += 1;
            } while (rowNo < 6);
            VBlankIntrWaitInGame(isUsed);
            if (GET_BITS(sWifiRankingRows.flags_CC, 0, 1) != 0) {
                MIi_CpuCopy16(sWifiWork.screenMaps[5], G2S_GetBG1ScrPtr(), 0x800);
            } else {
                MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            }
            MIi_CpuCopy32(0x06808000 + (objBaseTile << 5), (s32 *) (0x06600000 + (objBaseTile << 5)),
                          (sWifiWork.objTileSub - objBaseTile) << 5);
            Wifi_DrawSubScreenByMode();
            return;
        case 0x40000:                                   /* switch 1 */
            Wifi_BuildRecordList4();
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            Wifi_DrawSubScreenByMode();
            firstTile3               = sWifiWork.objTileMain;
            sWifiWork.headerTextTile = Wifi_DrawSpriteMessage(0x38, 0x10, 0x7D, 0, (s32 *) 8, &sWifiHeaderTextSprites);
            row3                     = 0;
            do {
                Wifi_DrawList4Row(row3, 0, 8);
                row3 += 1;
            } while (row3 < 5);
            sWifiWork.objTileMain = 0x7AA;
            Wifi_DrawSpriteMessage(0, 0, 0x8A, 0, (s32 *) 8, &sWifiList4HeaderSprites);
            VBlankIntrWaitInGame();
            MIi_CpuCopy16(sWifiWork.screenMaps[4], G2_GetBG1ScrPtr(), 0x800);
            vramOffset4 = firstTile3 << 5;
            MIi_CpuCopy32(vramOffset4 + 0x06808000, vramOffset4 + 0x06400000, (sWifiWork.objTileMain - firstTile3) << 5);
            sWifiWork.inputFlags = (s32) (sWifiWork.inputFlags | 0x02000000);
            Wifi_DrawMainScreenByMode();
            return;
        case 0x80000:                                   /* switch 1 */
            Wifi_CopyRankingPageEntries(sWifiList4Tail.selectedEntry, GET_BITS(sWifiList4Tail.selectedTabBits, 1, 4));
            rankRow2     = (u8 *) &sWifiRankingRows;
            nameSprites2 = (u8 *) &sWifiSubTextSprites;
            rowNo2       = 0;
            do {
                isUsed2 = GET_BITS(M2C_FIELD(rankRow2, u8 *, 0x18), 0, 1);
                if (isUsed2 != 0) {
                    MIi_CpuCopy16(rankRow2, nameEntryC.chars, 0x14);
                    nameEntryC.length = M2C_FIELD(rankRow2, u16 *, 0x14);
                    if (rowNo2 == 5) {
                        isUsed2 = Wifi_DrawPlayerName(0x30, 0, &nameEntryC, 0, 9, nameSprites2, 0xC);
                    } else {
                        isUsed2 = Wifi_DrawPlayerName(0x30, 0, &nameEntryC, 2, 9, nameSprites2, 0xC);
                    }
                }
                rankRow2 += 0x24;
                nameSprites2 += 0x60;
                rowNo2 += 1;
            } while (rowNo2 < 6);
            VBlankIntrWaitInGame(isUsed2);
            if (GET_BITS(sWifiRankingRows.flags_CC, 0, 1) != 0) {
                MIi_CpuCopy16(sWifiWork.screenMaps[5], G2S_GetBG1ScrPtr(), 0x800);
            } else {
                MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            }
            MIi_CpuCopy32(0x06808000 + (objBaseTile << 5), (s32 *) (0x06600000 + (objBaseTile << 5)),
                          (sWifiWork.objTileSub - objBaseTile) << 5);
            Wifi_DrawSubScreenByMode();
            return;
        case 0x2000000:                                 /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(sWifiWork.screenMaps[1], G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawScrolledBgTextByMap(2, 7, 0x3B, 1, 0, 0);
            sWifiWork.headerTextTile = Wifi_DrawSpriteMessage(0x54, 0x10, 0x82, 0, 0, &sWifiHeaderTextSprites);
            return;
        case 0x4000000:                                 /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(sWifiWork.screenMaps[1], G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawScrolledBgTextByMap(2, 7, 0x3C, 1, 0, 0);
            sWifiWork.headerTextTile = Wifi_DrawSpriteMessage(0x54, 0x10, 0x82, 0, 0, &sWifiHeaderTextSprites);
            return;
        case 0x8000000:                                 /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(sWifiWork.screenMaps[1], G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawScrolledBgTextByMap(2, 7, 0x3D, 1, 0, 0);
            sWifiWork.headerTextTile = Wifi_DrawSpriteMessage(0x54, 0x10, 0x82, 0, 0, &sWifiHeaderTextSprites);
            break;
    }
}
