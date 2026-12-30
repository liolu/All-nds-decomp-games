#include "m2c.h"
#include "ov122_state.h"
/* stride of WifiRecordEntry, seen 0x20 bytes into the online data */
typedef struct {
    u8 pad_0[0xE];
    u16 idB;
    u16 titleA;
    u8 pad_12[0xE];
} RecordIdView;
typedef struct {
    u8 pad_0[0x48];
    s16 selectedEntry;
    u8 pad_4A[8];
    s16 trackLength;
    u8 pad_54[4];
    s16 scrollStep;
    s16 rowOffset;
    s16 trackY;
    s16 visibleRows;
} RankingScrollView;
extern WifiRankingList sWifiRankingList;
extern WifiRecordEntry sWifiOnlineRecords[];
extern RecordIdView sWifiOnlineData[];
extern RankingScrollView sWifiRankingListInitBase;
extern WifiListWork sWifiListWork;
extern u8 sWifiRankingScrollbar[];
extern void Wifi_ResetScrollbar(void *);
void Wifi_BuildRecordList5(void) {
    int count;
    int i;
    WifiRecordEntry *record;
    WifiRankingListEntry *entry;
    int recordNo;
    for (i = 0; i < 12; i++) {
        sWifiRankingList.entries[i].used    = 0;
        sWifiRankingList.entries[i].unk_0_1 = 0;
    }
    for (i = 0; i < 6; i++) {
        sWifiRankingList.ids[i] = 0xff;
    }
    Wifi_ResetScrollbar(sWifiRankingScrollbar);
    sWifiRankingListInitBase.trackY      = 0x38;
    sWifiRankingListInitBase.trackLength = 0x60;
    sWifiRankingListInitBase.visibleRows = 1;
    sWifiRankingListInitBase.scrollStep  = 8;
    sWifiRankingListInitBase.rowOffset   = -0xa8;
    recordNo                             = 0;
    sWifiListWork.rankingScrollMode      = 5;
    record                               = sWifiOnlineRecords;
    entry                                = sWifiRankingList.entries;
    count                                = recordNo;
    for (; recordNo < 5; recordNo++, record++) {
        if (record->valid) {
            entry->used        = 1;
            entry->unk_0_11    = record->mapIndex;
            entry->idx         = sWifiOnlineData[recordNo + 7].idB;
            entry->unk_0_19    = sWifiOnlineData[recordNo + 7].titleA;
            entry->recordIndex = recordNo;
            count++;
            entry++;
        }
    }
    sWifiListWork.cnt                      = count;
    sWifiRankingListInitBase.selectedEntry = 0;
}
