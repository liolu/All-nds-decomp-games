/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov122_state.h"

typedef struct {
    u32 used : 1;
    u32 selected : 1;
    u32 unk_0_2 : 1;
    u32 listBHeader : 8;
    u32 mapId : 8;
    u32 unk_0_19 : 13;
    u32 unk_4;
} List3RowEntry;
extern List3RowEntry sWifiList3[];
extern u8 sWifiList4InitBase[];
extern u8 sWifiList3Scrollbar[];
extern WifiOfferA sWifiOfferA[];
void Wifi_ResetScrollbar(void *scrollbar);

void Wifi_BuildRecordList3(void) {
    s32 i;
    s32 count;

    for (i = 0; i < 12; i++) {
        sWifiList3[i].used     = 0;
        sWifiList3[i].selected = 0;
        sWifiList3[i].unk_0_2  = 0;
    }
    for (i = 0; i < 6; i++) {
        ((u8 *) sWifiList3)[0x60 + i] = 0xFF;
    }
    Wifi_ResetScrollbar(sWifiList3Scrollbar);
    sWifiList3Tail.trackY                 = 0x38;
    sWifiList3Tail.trackLength            = 0x60;
    sWifiList3Tail.visibleRows            = 2;
    sWifiList3Tail.scrollStep             = 4;
    sWifiList3Tail.rowOffset              = -0x48;
    *(u32 *) (sWifiList4InitBase + 0xC94) = (*(u32 *) (sWifiList4InitBase + 0xC94) & ~0x3FC00) | 0xC00;
    for (i = 0, count = 0; i < 5; i++) {
        if (sWifiOfferA[i].valid) {
            sWifiList3[count].used        = 1;
            sWifiList3[count].mapId       = sWifiOfferA[i].mapIndex;
            sWifiList3[count].listBHeader = sWifiOfferA[i].listBHeader;
            count++;
        }
    }
    sWifiList4InitBase[0xC8C]    = count;
    sWifiList3Tail.selectedEntry = 0;
}
