/* compiler: 1.2/sp3 */
#include "m2c.h"

void WifiSetupApp_GetScreenArgs(s32 *, s32 *);
s32 WifiSetupMessage_Show(s32, s32, s32);
s32 WifiSetup_StrLenBounded(u8 *, s32);
extern u8 *sTextEntry;

s32 WifiSetupTextEntry_IsTextValid(void) {
    s32 isWep;
    s32 fieldKind;
    s32 length;
    s32 i;
    u8 c;
    u8 *cursor;
    WifiSetupApp_GetScreenArgs(&isWep, &fieldKind);
    if (fieldKind == 1) {
        WifiSetupMessage_Show(0x35, -1, 0);
    }
    WifiSetupApp_GetScreenArgs(&isWep, &fieldKind);
    if (isWep == 0) {
        if (sTextEntry[8] != 0) {
            return 1;
        }
        return 0;
    }
    if (fieldKind == 1 && sTextEntry[8] == 0) {
        return 0;
    }
    length = WifiSetup_StrLenBounded(sTextEntry + 8, 0x20);
    switch (length) {
        case 0:
        case 5:
        case 13:
        case 16:
            return 1;
        case 10:
        case 26:
        case 32:
            i = 0;
            if (length > 0) {
                cursor = sTextEntry;
                do {
                    c = cursor[8];
                    if ((c < 0x30 || c > 0x39) && (c < 0x41 || c > 0x46) && (c < 0x61 || c > 0x66)) {
                        return 0;
                    }
                    i++;
                    cursor++;
                } while (i < length);
            }
            return 1;
        default:
            return 0;
    }
}
