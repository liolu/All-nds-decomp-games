/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov122_state.h"

typedef struct {
    s32 unk_0;
    u8 name[0x14];
} NameEntry;

typedef struct {
    u16 wins;
    u8 losses;
    u8 disconnects;
    s32 unk_4;
} WinLossCounts;

typedef struct {
    u8 unk_0[0x50];
} OwnerInfoBuffer;

extern WifiOnlineData sWifiOnlineData;
extern WifiWork sWifiWork;

u16 WifiSetupSystem_GetPlayerTitle(void);
void WifiSetupSystem_GetPlayerName(NameEntry *);
void MIi_CpuCopy16(const void *, void *, s32);
s32 WifiSetupSystem_GetPlayerScore(void);
s32 WifiSetupSystem_GetBestRecordRank(void);
void WifiSetupSystem_GetDateB(WinLossCounts *);
u8 WifiSetupSystem_GetPlayerLanguage(void);
s32 WifiSetupSystem_GetProfileField24(void);
s32 WifiSetupSystem_CountCatalogLines(void);
s32 WifiSetupSystem_GetCatalogLine(s32);
s32 WifiSetupSystem_CountUnlockedOffers(void);
s32 WifiSetupSystem_GetUnlockedMapIndex(s32);
void Wifi_GatherListedMapRecords(void);
s32 WifiSetupSystem_IsEntryFlagged(s32);
s32 WifiSetupSystem_GetEntryMapIndex(s32);
s32 WifiSetupSystem_GetEntryPointsA(s32);
s32 WifiSetupSystem_GetEntryRankA(s32);
s32 WifiSetupSystem_GetEntryValueA(s32);
u8 Wifi_FramesToHours(s32);
u8 Wifi_FramesToMinutes(s32);
u8 Wifi_FramesToSeconds(s32);
u16 WifiSetupSystem_GetEntryIdB(s32);
s32 WifiSetupSystem_GetEntryPointsB(s32);
s32 WifiSetupSystem_GetEntryRankB(s32);
u16 WifiSetupSystem_GetEntryValueB(s32);
u16 WifiSetupSystem_GetEntryTitleA(s32);
u16 WifiSetupSystem_GetEntryTitlePointsA(s32);
s32 WifiSetupSystem_CountOffersA(void);
s32 WifiSetupSystem_GetOfferAMapIndex(s32);
s32 WifiSetupSystem_GetOfferAListBHeader(s32);
void WifiSetupSystem_GetOfferAItemName(NameEntry *, s32, s32);
u8 WifiSetupSystem_GetOfferAItemVal1C(s32, s32);
s32 WifiSetupSystem_GetOfferAItemVal20(s32, s32);
s32 WifiSetupSystem_GetOfferAItemVal24(s32, s32);
void WifiSetupSystem_GetOfferAListBName(NameEntry *, s32, s32);
u8 WifiSetupSystem_GetOfferAListBVal1C(s32, s32);
s32 WifiSetupSystem_GetOfferAListBVal20(s32, s32);
s32 WifiSetupSystem_GetOfferAListBVal24(s32, s32);
s32 WifiSetupSystem_IsRecordAValid(s32);
s32 WifiSetupSystem_GetRecordARankA(s32);
void WifiSetupSystem_GetNicknameForRecordA(NameEntry *, s32);
u8 WifiSetupSystem_GetLanguageForRecordA(s32);
s32 WifiSetupSystem_GetOptionForRecordA(s32);
s32 WifiSetupSystem_GetRecordAValueA(s32);
s32 WifiSetupSystem_GetRecordARankB(s32);
void WifiSetupSystem_GetNicknameForRecordB(NameEntry *, s32);
u8 WifiSetupSystem_GetLanguageForRecordB(s32);
s32 WifiSetupSystem_GetOptionForRecordB(s32);
s32 WifiSetupSystem_GetRecordAValueB(s32);
void OS_GetOwnerInfo(OwnerInfoBuffer *);
void WifiSetupSystem_GetUnlockedItemName(NameEntry *, s32, s32);
u8 WifiSetupSystem_GetUnlockedItemVal1C(s32, s32);
s32 WifiSetupSystem_GetUnlockedItemVal20(s32, s32);
s32 WifiSetupSystem_GetUnlockedItemVal24(s32, s32);
s32 WifiSetupSystem_IsRecordBValid(s32);
s32 WifiSetupSystem_GetRecordBRank(s32);
void WifiSetupSystem_GetNicknameForUnlocked(NameEntry *, s32);
u8 WifiSetupSystem_GetLanguageForUnlocked(s32);
s32 WifiSetupSystem_GetOptionForUnlocked(s32);
s32 WifiSetupSystem_GetRecordBValue(s32);

void Wifi_DownloadOnlineData(void) {
    OwnerInfoBuffer owner;
    NameEntry playerName;
    NameEntry offerName;
    NameEntry unlockedName;
    WinLossCounts counts;
    s32 lineNo;
    s32 entryNo;
    s32 recordNo;
    s32 i;
    s32 j;
    s32 k;
    s32 lineCount;
    s32 mapCount;
    s32 offerCount;
    s32 unlockedCount;
    s32 unlockedNo;
    s32 itemNo;

    sWifiOnlineData.playerTitle = WifiSetupSystem_GetPlayerTitle();
    WifiSetupSystem_GetPlayerName(&playerName);
    sWifiOnlineData.unk_24 = playerName.unk_0;
    MIi_CpuCopy16(playerName.name, sWifiOnlineData.name, 0x14);
    sWifiOnlineData.playerScore    = WifiSetupSystem_GetPlayerScore();
    sWifiOnlineData.bestRecordRank = WifiSetupSystem_GetBestRecordRank();
    WifiSetupSystem_GetDateB(&counts);
    sWifiOnlineData.wins        = counts.wins;
    sWifiOnlineData.losses      = counts.losses;
    sWifiOnlineData.disconnects = counts.disconnects;
    sWifiOnlineData.language    = WifiSetupSystem_GetPlayerLanguage();
    sWifiOnlineData.emblem      = (u8) WifiSetupSystem_GetProfileField24();

    lineCount = WifiSetupSystem_CountCatalogLines();
    if (lineCount > 0x20) {
        lineCount = 0x20;
    }
    sWifiWork.cnt = lineCount;
    for (lineNo = 0; lineNo < lineCount; lineNo++) {
        sWifiOnlineData.catalogLines[lineNo] = WifiSetupSystem_GetCatalogLine(lineNo);
    }

    mapCount = WifiSetupSystem_CountUnlockedOffers();
    for (k = 0; k < mapCount; k++) {
        sWifiOnlineData.unlockedMaps[k] = WifiSetupSystem_GetUnlockedMapIndex(k) + 0x32;
    }
    for (; k < 5; k++) {
        sWifiOnlineData.unlockedMaps[k] = 0;
    }

    Wifi_GatherListedMapRecords();
    for (entryNo = 0, recordNo = 0; entryNo < 5; entryNo++) {
        if (WifiSetupSystem_IsEntryFlagged(entryNo)) {
            sWifiOnlineData.records[recordNo].valid        = 1;
            sWifiOnlineData.records[recordNo].mapIndex     = WifiSetupSystem_GetEntryMapIndex(entryNo) + 0x32;
            sWifiOnlineData.records[recordNo].pointsA      = WifiSetupSystem_GetEntryPointsA(entryNo);
            sWifiOnlineData.records[recordNo].rankA        = WifiSetupSystem_GetEntryRankA(entryNo);
            sWifiOnlineData.records[recordNo].hoursA       = Wifi_FramesToHours(WifiSetupSystem_GetEntryValueA(entryNo));
            sWifiOnlineData.records[recordNo].minutesA     = Wifi_FramesToMinutes(WifiSetupSystem_GetEntryValueA(entryNo));
            sWifiOnlineData.records[recordNo].secondsA     = Wifi_FramesToSeconds(WifiSetupSystem_GetEntryValueA(entryNo));
            sWifiOnlineData.records[recordNo].idB          = WifiSetupSystem_GetEntryIdB(entryNo);
            sWifiOnlineData.records[recordNo].pointsB      = WifiSetupSystem_GetEntryPointsB(entryNo);
            sWifiOnlineData.records[recordNo].rankB        = WifiSetupSystem_GetEntryRankB(entryNo);
            sWifiOnlineData.records[recordNo].valueB       = WifiSetupSystem_GetEntryValueB(entryNo);
            sWifiOnlineData.records[recordNo].titleA       = WifiSetupSystem_GetEntryTitleA(entryNo);
            sWifiOnlineData.records[recordNo].titlePointsA = WifiSetupSystem_GetEntryTitlePointsA(entryNo);
            recordNo++;
        }
    }
    for (; recordNo < 5; recordNo++) {
        sWifiOnlineData.records[recordNo].valid = 0;
    }

    offerCount = WifiSetupSystem_CountOffersA();
    for (i = 0; i < offerCount; i++) {
        sWifiOnlineData.offersA[i].valid       = 1;
        sWifiOnlineData.offersA[i].mapIndex    = WifiSetupSystem_GetOfferAMapIndex(i) + 0x32;
        sWifiOnlineData.offersA[i].listBHeader = WifiSetupSystem_GetOfferAListBHeader(i);
        for (j = 0; j < 5; j++) {
            sWifiOnlineData.offersA[i].listA[j].valid = 1;
            WifiSetupSystem_GetOfferAItemName(&offerName, i, j);
            sWifiOnlineData.offersA[i].listA[j].unk_14 = offerName.unk_0;
            MIi_CpuCopy16(offerName.name, sWifiOnlineData.offersA[i].listA[j].name, 0x14);
            sWifiOnlineData.offersA[i].listA[j].language = WifiSetupSystem_GetOfferAItemVal1C(i, j);
            sWifiOnlineData.offersA[i].listA[j].emblem   = (u8) WifiSetupSystem_GetOfferAItemVal20(i, j);
            sWifiOnlineData.offersA[i].listA[j].hours    = Wifi_FramesToHours(WifiSetupSystem_GetOfferAItemVal24(i, j));
            sWifiOnlineData.offersA[i].listA[j].minutes  = Wifi_FramesToMinutes(WifiSetupSystem_GetOfferAItemVal24(i, j));
            sWifiOnlineData.offersA[i].listA[j].seconds  = Wifi_FramesToSeconds(WifiSetupSystem_GetOfferAItemVal24(i, j));
            sWifiOnlineData.offersA[i].listB[j].valid    = 1;
            WifiSetupSystem_GetOfferAListBName(&offerName, i, j);
            sWifiOnlineData.offersA[i].listB[j].unk_14 = offerName.unk_0;
            MIi_CpuCopy16(offerName.name, sWifiOnlineData.offersA[i].listB[j].name, 0x14);
            sWifiOnlineData.offersA[i].listB[j].language = WifiSetupSystem_GetOfferAListBVal1C(i, j);
            sWifiOnlineData.offersA[i].listB[j].emblem   = (u8) WifiSetupSystem_GetOfferAListBVal20(i, j);
            if (sWifiOnlineData.offersA[i].listBHeader == 0) {
                sWifiOnlineData.offersA[i].listB[j].hours   = Wifi_FramesToHours(WifiSetupSystem_GetOfferAListBVal24(i, j));
                sWifiOnlineData.offersA[i].listB[j].minutes = Wifi_FramesToMinutes(WifiSetupSystem_GetOfferAListBVal24(i, j));
                sWifiOnlineData.offersA[i].listB[j].seconds = Wifi_FramesToSeconds(WifiSetupSystem_GetOfferAListBVal24(i, j));
            } else {
                sWifiOnlineData.offersA[i].listB[j].points = WifiSetupSystem_GetOfferAListBVal24(i, j);
            }
        }
        if (WifiSetupSystem_IsRecordAValid(i)) {
            sWifiOnlineData.offersA[i].listA[5].valid = 1;
            sWifiOnlineData.offersA[i].listA[5].rank  = WifiSetupSystem_GetRecordARankA(i);
            WifiSetupSystem_GetNicknameForRecordA(&offerName, i);
            MIi_CpuCopy16(offerName.name, sWifiOnlineData.offersA[i].listA[5].name, 0x14);
            sWifiOnlineData.offersA[i].listA[5].unk_14   = offerName.unk_0;
            sWifiOnlineData.offersA[i].listA[j].language = WifiSetupSystem_GetLanguageForRecordA(i);
            sWifiOnlineData.offersA[i].listA[j].emblem   = (u8) WifiSetupSystem_GetOptionForRecordA(i);
            sWifiOnlineData.offersA[i].listA[5].hours    = Wifi_FramesToHours(WifiSetupSystem_GetRecordAValueA(i));
            sWifiOnlineData.offersA[i].listA[5].minutes  = Wifi_FramesToMinutes(WifiSetupSystem_GetRecordAValueA(i));
            sWifiOnlineData.offersA[i].listA[5].seconds  = Wifi_FramesToSeconds(WifiSetupSystem_GetRecordAValueA(i));
            sWifiOnlineData.offersA[i].listB[5].valid    = 1;
            sWifiOnlineData.offersA[i].listB[5].rank     = WifiSetupSystem_GetRecordARankB(i);
            WifiSetupSystem_GetNicknameForRecordB(&offerName, i);
            MIi_CpuCopy16(offerName.name, sWifiOnlineData.offersA[i].listB[5].name, 0x14);
            sWifiOnlineData.offersA[i].listB[5].unk_14   = offerName.unk_0;
            sWifiOnlineData.offersA[i].listB[5].language = WifiSetupSystem_GetLanguageForRecordB(i);
            sWifiOnlineData.offersA[i].listB[5].emblem   = (u8) WifiSetupSystem_GetOptionForRecordB(i);
            if (sWifiOnlineData.offersA[i].listBHeader == 0) {
                sWifiOnlineData.offersA[i].listB[5].hours   = Wifi_FramesToHours(WifiSetupSystem_GetRecordAValueB(i));
                sWifiOnlineData.offersA[i].listB[5].minutes = Wifi_FramesToMinutes(WifiSetupSystem_GetRecordAValueB(i));
                sWifiOnlineData.offersA[i].listB[5].seconds = Wifi_FramesToSeconds(WifiSetupSystem_GetRecordAValueB(i));
            } else {
                sWifiOnlineData.offersA[i].listB[5].points = WifiSetupSystem_GetRecordAValueB(i);
            }
        } else {
            sWifiOnlineData.offersA[i].listA[5].valid = 0;
            sWifiOnlineData.offersA[i].listB[5].valid = 0;
        }
    }
    for (; i < 5; i++) {
        sWifiOnlineData.offersA[i].valid = 0;
        for (j = 0; j < 5; j++) {
            sWifiOnlineData.offersA[i].listA[j].valid = 0;
            sWifiOnlineData.offersA[i].listB[j].valid = 1;
        }
        sWifiOnlineData.offersA[i].listA[5].valid = 0;
        sWifiOnlineData.offersA[i].listB[5].valid = 0;
    }

    OS_GetOwnerInfo(&owner);
    unlockedCount = WifiSetupSystem_CountUnlockedOffers();
    for (unlockedNo = 0; unlockedNo < unlockedCount; unlockedNo++) {
        sWifiOnlineData.offersB[unlockedNo].valid    = 1;
        sWifiOnlineData.offersB[unlockedNo].mapIndex = WifiSetupSystem_GetUnlockedMapIndex(unlockedNo) + 0x32;
        for (itemNo = 0; itemNo < 5; itemNo++) {
            sWifiOnlineData.offersB[unlockedNo].list[itemNo].valid = 1;
            WifiSetupSystem_GetUnlockedItemName(&unlockedName, unlockedNo, itemNo);
            sWifiOnlineData.offersB[unlockedNo].list[itemNo].unk_14 = unlockedName.unk_0;
            MIi_CpuCopy16(unlockedName.name, sWifiOnlineData.offersB[unlockedNo].list[itemNo].name, 0x14);
            sWifiOnlineData.offersB[unlockedNo].list[itemNo].language =
                WifiSetupSystem_GetUnlockedItemVal1C(unlockedNo, itemNo);
            sWifiOnlineData.offersB[unlockedNo].list[itemNo].emblem =
                (u8) WifiSetupSystem_GetUnlockedItemVal20(unlockedNo, itemNo);
            sWifiOnlineData.offersB[unlockedNo].list[itemNo].hours =
                Wifi_FramesToHours(WifiSetupSystem_GetUnlockedItemVal24(unlockedNo, itemNo));
            sWifiOnlineData.offersB[unlockedNo].list[itemNo].minutes =
                Wifi_FramesToMinutes(WifiSetupSystem_GetUnlockedItemVal24(unlockedNo, itemNo));
            sWifiOnlineData.offersB[unlockedNo].list[itemNo].seconds =
                Wifi_FramesToSeconds(WifiSetupSystem_GetUnlockedItemVal24(unlockedNo, itemNo));
        }
        if (WifiSetupSystem_IsRecordBValid(unlockedNo)) {
            sWifiOnlineData.offersB[unlockedNo].list[5].valid = 1;
            sWifiOnlineData.offersB[unlockedNo].list[5].rank  = WifiSetupSystem_GetRecordBRank(unlockedNo);
            WifiSetupSystem_GetNicknameForUnlocked(&unlockedName, unlockedNo);
            MIi_CpuCopy16(unlockedName.name, sWifiOnlineData.offersB[unlockedNo].list[5].name, 0x14);
            sWifiOnlineData.offersB[unlockedNo].list[5].unk_14        = unlockedName.unk_0;
            sWifiOnlineData.offersB[unlockedNo].list[itemNo].language = WifiSetupSystem_GetLanguageForUnlocked(unlockedNo);
            sWifiOnlineData.offersB[unlockedNo].list[itemNo].emblem   = (u8) WifiSetupSystem_GetOptionForUnlocked(unlockedNo);
            sWifiOnlineData.offersB[unlockedNo].list[5].hours =
                Wifi_FramesToHours(WifiSetupSystem_GetRecordBValue(unlockedNo));
            sWifiOnlineData.offersB[unlockedNo].list[5].minutes =
                Wifi_FramesToMinutes(WifiSetupSystem_GetRecordBValue(unlockedNo));
            sWifiOnlineData.offersB[unlockedNo].list[5].seconds =
                Wifi_FramesToSeconds(WifiSetupSystem_GetRecordBValue(unlockedNo));
        } else {
            sWifiOnlineData.offersB[unlockedNo].list[5].valid = 0;
        }
    }
    sWifiWork.flag = 0;
}
