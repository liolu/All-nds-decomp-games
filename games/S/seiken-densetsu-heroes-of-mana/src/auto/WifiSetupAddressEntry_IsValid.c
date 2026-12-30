/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Ver {
    u8 v[4];
} Ver;

typedef struct Sav {
    u8 pad[8];
    u8 ver[12];
} Sav;

extern Ver data_ov123_020d37f8;
extern Sav *data_ov123_020dfb1c;

void WifiSetup_ParseIpDigits(u8 *src, u8 *dst);
void WifiSetupApp_GetScreenArgs(s32 *out, s32 a);
s32 DWC_BACKUPlCheckAddress(u8 *p);

s32 WifiSetupAddressEntry_IsValid(void) {
    Ver ver;
    s32 mode;
    u8 bits[4];
    u8 *row;
    s32 i;
    s32 off;
    s32 j;
    s32 found;
    Sav *sav;

    ver = data_ov123_020d37f8;
    sav = data_ov123_020dfb1c;
    for (i = 0, off = 0; i < 4; i++, off += 3) {
        row = &sav->ver[off];
        if (row[0] == 0x20) {
            continue;
        }
        for (j = 0; j < 3; j++) {
            if (row[j] > ver.v[j]) {
                return 0;
            }
            if (row[j] < ver.v[j]) {
                break;
            }
        }
    }
    WifiSetup_ParseIpDigits(sav->ver, bits);
    WifiSetupApp_GetScreenArgs(&mode, 0);
    if (mode == 1) {
        found = 0;
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 8; j++) {
                if (found) {
                    if (bits[i] & (1 << (7 - j))) {
                        return 0;
                    }
                } else if ((bits[i] & (1 << (7 - j))) == 0) {
                    found = 1;
                }
            }
        }
        return 1;
    }
    return DWC_BACKUPlCheckAddress(bits) != 0;
}
