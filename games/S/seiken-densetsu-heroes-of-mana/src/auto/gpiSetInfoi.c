/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_ov123_020d6058[];
extern u8 data_ov123_020d605c[];
extern u8 data_ov123_020d60d8[];
extern u8 data_ov123_020d610c[];
extern u8 data_ov123_020d6110[];
extern u8 data_ov123_020d6114[];
extern u8 data_ov123_020d6118[];
extern u8 data_ov123_020d6120[];
extern u8 data_ov123_020d6168[];
extern u8 data_ov123_020d6170[];
extern u8 data_ov123_020d6178[];
extern u8 data_ov123_020d6180[];
extern u8 data_ov123_020d6188[];
extern u8 data_ov123_020d6190[];
extern u8 data_ov123_020d6198[];
extern u8 data_ov123_020d61a0[];
extern u8 data_ov123_020d61b4[];
extern u8 data_ov123_020d61c4[];
extern u8 data_ov123_020d61d4[];
extern u8 data_ov123_020d61e0[];
extern u8 data_ov123_020d61ec[];
extern u8 data_ov123_020d61fc[];
extern u8 data_ov123_020d620c[];
extern u8 data_ov123_020d621c[];
extern u8 data_ov123_020d6230[];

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
                gpiSetErrorString(o, data_ov123_020d61a0);
                return 2;
            }
            sprintf(buf, data_ov123_020d6058, val);
            r = gpiSendLocalInfo(o, data_ov123_020d60d8, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1803:
            switch (val) {
                case 0x500:
                    r = gpiSendLocalInfo(o, data_ov123_020d6118, data_ov123_020d610c);
                    if (r != 0) {
                        return r;
                    }
                    break;
                case 0x501:
                    r = gpiSendLocalInfo(o, data_ov123_020d6118, data_ov123_020d6110);
                    if (r != 0) {
                        return r;
                    }
                    break;
                case 0x502:
                    r = gpiSendLocalInfo(o, data_ov123_020d6118, data_ov123_020d6114);
                    if (r != 0) {
                        return r;
                    }
                    break;
                default:
                    gpiSetErrorString(o, data_ov123_020d61b4);
                    return 2;
            }
            break;
        case 1798:
            sprintf(buf, data_ov123_020d6058, val);
            r = gpiSendLocalInfo(o, data_ov123_020d6120, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1804:
            sprintf(buf, data_ov123_020d6058, val);
            r = gpiSendUserInfo(o, data_ov123_020d61c4, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1805:
            sprintf(buf, data_ov123_020d6058, val);
            r = gpiSendUserInfo(o, data_ov123_020d61d4, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1806:
            sprintf(buf, data_ov123_020d6058, val / 16);
            r = gpiSendUserInfo(o, data_ov123_020d61e0, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1808:
            sprintf(buf, data_ov123_020d6058, val / 4);
            r = gpiSendUserInfo(o, data_ov123_020d61ec, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1810:
            sprintf(buf, data_ov123_020d6058, val / 4);
            r = gpiSendUserInfo(o, data_ov123_020d61fc, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1811:
            sprintf(buf, data_ov123_020d6058, val);
            r = gpiSendUserInfo(o, data_ov123_020d620c, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1812:
            sprintf(buf, data_ov123_020d6058, val);
            r = gpiSendUserInfo(o, data_ov123_020d621c, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1813:
            if (val != 0) {
                val = 1;
            }
            sprintf(buf, data_ov123_020d6058, val);
            r = gpiSendUserInfo(o, data_ov123_020d6230, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1816:
            sprintf(buf, data_ov123_020d6058, val);
            r = gpiSendLocalInfo(o, data_ov123_020d6168, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1817:
            sprintf(buf, data_ov123_020d6058, val);
            r = gpiSendLocalInfo(o, data_ov123_020d6170, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1818:
            sprintf(buf, data_ov123_020d6058, val);
            r = gpiSendLocalInfo(o, data_ov123_020d6178, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1819:
            sprintf(buf, data_ov123_020d6058, val);
            r = gpiSendLocalInfo(o, data_ov123_020d6180, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1820:
            sprintf(buf, data_ov123_020d6058, val);
            r = gpiSendLocalInfo(o, data_ov123_020d6188, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1821:
            sprintf(buf, data_ov123_020d6058, val);
            r = gpiSendLocalInfo(o, data_ov123_020d6190, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1822:
            sprintf(buf, data_ov123_020d6058, val);
            r = gpiSendLocalInfo(o, data_ov123_020d6198, buf);
            if (r != 0) {
                return r;
            }
            break;
        default:
            gpiSetErrorString(o, data_ov123_020d605c);
            return 2;
    }
    return 0;
}
