/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov122_state.h"

typedef struct {
    u8 valid : 1;
    u8 unk_0_1 : 7;
} OfferValidByte;
typedef struct {
    u8 emblem : 7;
    u8 unk_0_7 : 1;
} OfferEmblemByte;
typedef struct {
    u32 unk_0_0 : 9;
    u32 listBHeader : 8;
    u32 unk_0_17 : 15;
} OfferHeaderWord;

extern WifiRankingRow sWifiRankingRows[];
extern u8 sWifiOnlineData;
extern u8 sWifiOfferA;
extern u8 sWifiOfferAListA[];

extern u8 sWifiOfferAListAValid;
extern u8 sWifiOfferAListB[];

extern u8 sWifiOfferAListBValid;
extern u8 sWifiOfferBList[];

extern u8 sWifiOfferBListValid;

void MIi_CpuCopy16(void *, void *, s32);

void Wifi_CopyRankingPageEntries(u8 playerNo, s32 tabNo) {
    u8 *validByte;
    WifiRankingRow *dst;
    u8 *entry;
    u8 *base;
    u8 *emblem;
    s32 i;
    s32 offset;
    s32 rowNo;
    WifiRankingRow *clearRow;

    clearRow = sWifiRankingRows;
    rowNo    = 0;
    do {
        rowNo += 1;
        clearRow->valid = 0;
        clearRow++;
    } while (rowNo < 6);
    switch (tabNo) {
        case 0:
            offset    = playerNo * 0x1B4;
            dst       = sWifiRankingRows;
            validByte = &sWifiOfferAListAValid + offset;
            entry     = sWifiOfferAListA + offset;
            base      = &sWifiOnlineData + offset;
            emblem    = sWifiOfferAListA + 0x17 + offset;
            i         = 0;
            do {
                if (((OfferValidByte *) validByte)->valid != 0) {
                    MIi_CpuCopy16(entry, dst, 0x14);
                    dst->unk_14   = *(u16 *) (base + 0x18C);
                    dst->language = base[0x18E];
                    dst->emblem   = ((OfferEmblemByte *) emblem)->emblem;
                    dst->hours    = base[0x191];
                    dst->minutes  = base[0x192];
                    dst->seconds  = base[0x193];
                    dst->rank     = *(s32 *) (base + 0x198);
                    dst->f18hi    = 0;
                    dst->f17hi    = 0;
                    dst->valid    = 1;
                }
                i += 1;
                validByte += 0x24;
                dst++;
                entry += 0x24;
                base += 0x24;
                emblem += 0x24;
            } while (i < 6);
            break;
        case 1: {
            u8 *validByte1;
            WifiRankingRow *dst1;
            offset     = playerNo * 0x1B4;
            dst1       = sWifiRankingRows;
            validByte1 = &sWifiOfferAListBValid + offset;
            entry      = sWifiOfferAListB + offset;
            base       = &sWifiOnlineData + offset;
            emblem     = sWifiOfferAListB + 0x17 + offset;
            i          = 0;
            do {
                if (((OfferValidByte *) validByte1)->valid != 0) {
                    u16 value;
                    MIi_CpuCopy16(entry, dst1, 0x14);
                    value          = *(u16 *) (base + 0x264);
                    dst1->unk_14   = value;
                    dst1->language = base[0x266];
                    dst1->emblem   = ((OfferEmblemByte *) emblem)->emblem;
                    dst1->f18hi    = ((OfferHeaderWord *) (&sWifiOfferA + offset))->listBHeader;
                    if (value == 0) {
                        dst1->f17hi = 1;
                    } else {
                        dst1->f17hi = 0;
                    }
                    if (dst1->f18hi != 0) {
                        dst1->points = *(s32 *) (base + 0x26C);
                    } else {
                        dst1->hours   = base[0x269];
                        dst1->minutes = base[0x26A];
                        dst1->seconds = base[0x26B];
                    }
                    dst1->rank  = *(s32 *) (base + 0x270);
                    dst1->valid = 1;
                }
                i += 1;
                validByte1 += 0x24;
                dst1++;
                entry += 0x24;
                base += 0x24;
                emblem += 0x24;
            } while (i < 6);
            break;
        }
        case 2: {
            u8 *validByte2;
            WifiRankingRow *dst2;
            offset     = playerNo * 0xDC;
            dst2       = sWifiRankingRows;
            validByte2 = &sWifiOfferBListValid + offset;
            entry      = sWifiOfferBList + offset;
            base       = &sWifiOnlineData + offset;
            emblem     = sWifiOfferBList + 0x17 + offset;
            i          = 0;
            do {
                if (((OfferValidByte *) validByte2)->valid != 0) {
                    MIi_CpuCopy16(entry, dst2, 0x14);
                    dst2->unk_14   = *(u16 *) (base + 0xA10);
                    dst2->language = base[0xA12];
                    dst2->emblem   = ((OfferEmblemByte *) emblem)->emblem;
                    dst2->hours    = base[0xA15];
                    dst2->minutes  = base[0xA16];
                    dst2->seconds  = base[0xA17];
                    dst2->rank     = *(s32 *) (base + 0xA1C);
                    dst2->f18hi    = 0;
                    dst2->f17hi    = 0;
                    dst2->valid    = 1;
                }
                i += 1;
                validByte2 += 0x24;
                dst2++;
                entry += 0x24;
                base += 0x24;
                emblem += 0x24;
            } while (i < 6);
        }
    }
}
