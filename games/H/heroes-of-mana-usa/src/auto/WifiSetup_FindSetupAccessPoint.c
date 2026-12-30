/* compiler: 1.2/base -thumb -flag no-opt_dead_assignments */
#include "ov123_wireless.h"

s32 WifiSetup_FindSetupAccessPoint(void) {
    s32 found;
    s32 result;
    s32 attempt;
    s32 i;
    s32 entryIndex;
    s32 size;
    EntList *list;
    EntList *prev;
    BssDesc *bss;
    s32 loop;
    s32 maxEntries;
    s32 eventCode;
    Ent *e;
    u32 sel;
    char mac[0x20];
    u8 alarm[0x30];

    prev   = NULL;
    result = -1;
    sel    = 0;
    size   = data_ov123_020e3080 * sizeof(Ent) + 0x34;
    list   = (EntList *) WifiSetup_Calloc(1, size);
    if (list == NULL) {
        goto end;
    }
    prev = (EntList *) WifiSetup_Calloc(1, size);
    if (prev == NULL) {
        goto end;
    }
    for (attempt = 0; attempt < 30 && data_ov123_020e3020 == 0; attempt++) {
        if (WifiSetup_GetTimeMs() >= data_ov123_020dd55c) {
            break;
        }
        if (WifiSetupLink_StartSearch(0, 0, 0, 0x30BFFE) == 0) {
            result = -2;
            goto end;
        }
        OS_CreateAlarm(alarm);
        OS_SetAlarm(alarm, 0xFFB10, 0, WifiSetupLink_PostEvent, 0x13);
        loop       = 1;
        maxEntries = 0;
        do {
            OS_Sleep(10);
            if (WifiSetup_GetTimeMs() >= data_ov123_020dd55c || data_ov123_020e3020 != 0) {
                break;
            }
            while ((eventCode = WifiSetupLink_PopEvent()) != 0) {
                switch (eventCode) {
                    case 19:
                        loop = 0;
                        break;
                    case 5:
                        found = WifiSetupLink_CopyApList(data_ov123_020e306c, data_ov123_020e3080);
                        if (found > maxEntries) {
                            maxEntries = found;
                            OS_CancelAlarm(alarm);
                            OS_SetAlarm(alarm, 0xFFB10, 0, WifiSetupLink_PostEvent, 0x13);
                        }
                        break;
                    case 10:
                        loop = 0;
                        break;
                    case 4:
                    case 8:
                    case 18:
                        break;
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    default:
                        loop = 0;
                        break;
                }
            }
        } while (loop != 0);
        OS_CancelAlarm(alarm);
        while (WifiSetupLink_PopEvent() != 0) {
        }
        if (data_ov123_020e3020 != 0) {
            break;
        }
        entryIndex = 0;
        if (maxEntries >= data_ov123_020e3080) {
            result = -6;
            goto end;
        }
        for (i = 0, bss = data_ov123_020e306c; i < maxEntries; i++, bss++) {
            memcpy(list->e[entryIndex].ssid, bss->ssid, 0x20);
            list->e[entryIndex].len                = bss->ssidLen;
            list->e[entryIndex].ssid[bss->ssidLen] = 0;
            list->e[entryIndex].flag               = (bss->capa & 0x10) ? 1 : 0;
            __memcpy(list->e[entryIndex].bssid, bss->bssid, 6);
            entryIndex++;
        }
        list->count = maxEntries;
        if (data_ov123_020e3048 != 1 && WifiSetup_PickSetupAccessPoint(list, prev, &sel) != 0) {
            e                   = &list->e[sel];
            data_ov123_020e3028 = sel;
            strcpy(data_ov123_020e3124, (char *) e->ssid);
            __memcpy(data_ov123_020e309c, e->bssid, 6);
            WifiSetup_FormatMacAddress(mac, data_ov123_020e309c);
            break;
        }
        memcpy(prev, list, size);
        data_ov123_020e3048 = 2;
        WifiSetup_NotifyState();
    }
    if (attempt >= 30 || WifiSetup_GetTimeMs() > data_ov123_020dd55c) {
        result = -3;
    } else if (data_ov123_020e3020 != 0) {
        result = -8;
    } else {
        result = 1;
    }
end:
    if (list != NULL) {
        WifiSetup_Free(list);
    }
    if (prev != NULL) {
        WifiSetup_Free(prev);
    }
    return result;
}
