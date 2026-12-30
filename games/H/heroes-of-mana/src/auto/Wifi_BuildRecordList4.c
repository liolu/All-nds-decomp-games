/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov122_state.h"

typedef struct {
    u8 pad_0[0xe8];
    s16 selectedEntry;
    u8 pad_EA[8];
    s16 trackLength;
    u8 pad_F4[4];
    s16 scrollStep;
    s16 rowOffset;
    s16 trackY;
    s16 visibleRows;
} List4ScrollView;

extern WifiList4 sWifiList4;
extern WifiList4InitBase sWifiList4InitBase;
extern List4ScrollView sWifiList4ScrollInitBase;
extern u8 sWifiList4Scrollbar[];
extern WifiOfferB sWifiOfferB[];

void Wifi_ResetScrollbar(void *);

void Wifi_BuildRecordList4(void) {
    s32 i;
    s32 count;
    WifiList4Entry *entry;
    WifiOfferB *offer;

    entry = sWifiList4.entries;
    i     = 0;
    do {
        i++;
        entry->used     = 0;
        entry->selected = 0;
        entry->unk_0_2  = 0;
        entry++;
    } while (i < 12);
    for (i = 0; i < 6; i++) {
        sWifiList4.rowIds[i] = 0xff;
    }
    Wifi_ResetScrollbar(sWifiList4Scrollbar);
    sWifiList4ScrollInitBase.trackY      = 0x38;
    sWifiList4ScrollInitBase.trackLength = 0x60;
    sWifiList4ScrollInitBase.visibleRows = 3;
    sWifiList4ScrollInitBase.scrollStep  = 4;
    sWifiList4ScrollInitBase.rowOffset   = -0x30;
    i                                    = 0;
    offer                                = sWifiOfferB;
    sWifiList4InitBase.scrollMode        = 4;
    entry                                = sWifiList4.entries;
    count                                = 0;
    do {
        if (offer->valid != 0) {
            entry->used    = 1;
            entry->id      = offer->mapIndex;
            entry->unk_0_3 = 0;
            entry++;
            count++;
        }
        i++;
        offer++;
    } while (i < 5);
    sWifiList4InitBase.cnt                 = count;
    sWifiList4ScrollInitBase.selectedEntry = 0;
}
