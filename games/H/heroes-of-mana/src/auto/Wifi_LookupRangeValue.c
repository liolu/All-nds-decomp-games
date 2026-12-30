#include "m2c.h"

typedef struct ValueRange {
    s32 min;
    s32 max;
    s32 unk_8;
} ValueRange;

extern ValueRange gWifiValueRangeTable[];
extern u8 data_ov122_020603b0;

s32 Wifi_LookupRangeValue(s32 value) {
    s32 i;
    ValueRange *range;

    range = gWifiValueRangeTable;
    i     = 0;
    do {
        if (range->min <= value && range->max >= value) {
            return *(s32 *) (&data_ov122_020603b0 + (i * 0xC));
        }
        range++;
        i += 1;
    } while (range->unk_8 != 0xFF);
    return 0x11;
}
