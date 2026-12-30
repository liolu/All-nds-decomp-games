/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_ov123_020da7d8[];
extern u8 data_ov123_020da7dc[];
extern u8 kGpKeyZipcode[];
extern u8 kGpZero[];
extern u8 kGpOne[];
extern u8 kGpTwo[];
extern u8 kGpKeySex[];
extern u8 kGpKeyIcquin[];
extern u8 kGpKeyPic[];
extern u8 kGpKeyOcc[];
extern u8 kGpKeyInd[];
extern u8 kGpKeyInc[];
extern u8 kGpKeyMar[];
extern u8 kGpKeyChc[];
extern u8 kGpKeyI1[];
extern u8 data_ov123_020da920[];
extern u8 data_ov123_020da934[];
extern u8 kGpKeyCpubrandid[];
extern u8 kGpKeyCpuspeed[];
extern u8 kGpKeyMemory[];
extern u8 kGpKeyVideocard1ram[];
extern u8 kGpKeyVideocard2ram[];
extern u8 kGpKeyConnectionid[];
extern u8 kGpKeyConnectionspeed[];
extern u8 kGpKeyHasnetwork[];

void sprintf(u8 *, u8 *, s32);
s32 gpiSendLocalInfo(void *, u8 *, u8 *);
s32 gpiSendUserInfo(void *, u8 *, u8 *);
void gpiSetErrorString(void *, u8 *);

s32 gpiSetInfoi(void *o, s32 id, s32 val) {
    u8 buf[16];
    s32 r;
    switch (id) {
        case 1800:
            if (val < 0) {
                gpiSetErrorString(o, data_ov123_020da920);
                return 2;
            }
            sprintf(buf, data_ov123_020da7d8, val);
            r = gpiSendLocalInfo(o, kGpKeyZipcode, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1803:
            switch (val) {
                case 0x500:
                    r = gpiSendLocalInfo(o, kGpKeySex, kGpZero);
                    if (r != 0) {
                        return r;
                    }
                    break;
                case 0x501:
                    r = gpiSendLocalInfo(o, kGpKeySex, kGpOne);
                    if (r != 0) {
                        return r;
                    }
                    break;
                case 0x502:
                    r = gpiSendLocalInfo(o, kGpKeySex, kGpTwo);
                    if (r != 0) {
                        return r;
                    }
                    break;
                default:
                    gpiSetErrorString(o, data_ov123_020da934);
                    return 2;
            }
            break;
        case 1798:
            sprintf(buf, data_ov123_020da7d8, val);
            r = gpiSendLocalInfo(o, kGpKeyIcquin, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1804:
            sprintf(buf, data_ov123_020da7d8, val);
            r = gpiSendUserInfo(o, kGpKeyCpubrandid, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1805:
            sprintf(buf, data_ov123_020da7d8, val);
            r = gpiSendUserInfo(o, kGpKeyCpuspeed, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1806:
            sprintf(buf, data_ov123_020da7d8, val / 16);
            r = gpiSendUserInfo(o, kGpKeyMemory, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1808:
            sprintf(buf, data_ov123_020da7d8, val / 4);
            r = gpiSendUserInfo(o, kGpKeyVideocard1ram, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1810:
            sprintf(buf, data_ov123_020da7d8, val / 4);
            r = gpiSendUserInfo(o, kGpKeyVideocard2ram, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1811:
            sprintf(buf, data_ov123_020da7d8, val);
            r = gpiSendUserInfo(o, kGpKeyConnectionid, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1812:
            sprintf(buf, data_ov123_020da7d8, val);
            r = gpiSendUserInfo(o, kGpKeyConnectionspeed, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1813:
            if (val != 0) {
                val = 1;
            }
            sprintf(buf, data_ov123_020da7d8, val);
            r = gpiSendUserInfo(o, kGpKeyHasnetwork, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1816:
            sprintf(buf, data_ov123_020da7d8, val);
            r = gpiSendLocalInfo(o, kGpKeyPic, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1817:
            sprintf(buf, data_ov123_020da7d8, val);
            r = gpiSendLocalInfo(o, kGpKeyOcc, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1818:
            sprintf(buf, data_ov123_020da7d8, val);
            r = gpiSendLocalInfo(o, kGpKeyInd, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1819:
            sprintf(buf, data_ov123_020da7d8, val);
            r = gpiSendLocalInfo(o, kGpKeyInc, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1820:
            sprintf(buf, data_ov123_020da7d8, val);
            r = gpiSendLocalInfo(o, kGpKeyMar, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1821:
            sprintf(buf, data_ov123_020da7d8, val);
            r = gpiSendLocalInfo(o, kGpKeyChc, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1822:
            sprintf(buf, data_ov123_020da7d8, val);
            r = gpiSendLocalInfo(o, kGpKeyI1, buf);
            if (r != 0) {
                return r;
            }
            break;
        default:
            gpiSetErrorString(o, data_ov123_020da7dc);
            return 2;
    }
    return 0;
}
