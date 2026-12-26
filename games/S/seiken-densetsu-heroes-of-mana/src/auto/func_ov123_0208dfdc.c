/* compiler: 1.2/sp3 */
#include "ov123_dwc_ac.h"

/* NitroDWC DWCi_AC_SelectSsidIndex: which saved access point matches the selected one */
u8 func_ov123_0208dfdc(ApConnectWork *w) {
    ApBss *ap = &w->bss[w->selAp];
    int res   = 0;
    int i;
    int cnt;
    if (w->mode == 0) {
        cnt = res;
        if (ap->ssidLength == 0x20) {
            res = func_ov123_0208dbe4(ap);
            if (res > 0) {
                cnt++;
            } else {
                res = 0;
            }
        } else if (ap->ssidLength == 8) {
            res = func_ov123_0208eb00(ap);
            if (res != 0) {
                cnt++;
            } else {
                res = 0;
            }
        }
        for (i = 0; i < w->numEntries; i++) {
            if (ap->ssidLength == w->entries[i].len &&
                func_0202771c((char *) ap->ssid, w->entries[i].ssid, ap->ssidLength) == 0) {
                if (cnt == 0) {
                    res = w->entries[i].index;
                } else {
                    w->entries[i].flagsHi = 1;
                    w->mode               = 1;
                }
                cnt++;
            }
        }
    } else {
        i   = res;
        cnt = res;
        for (; i < w->numEntries; i++) {
            if (w->entries[i].flagsHi == 1) {
                if (cnt == 0) {
                    w->entries[i].flagsHi = 0;
                    res                   = w->entries[i].index;
                }
                cnt++;
            }
        }
        if (cnt == 1) {
            w->mode = 0;
        }
    }
    return res;
}
