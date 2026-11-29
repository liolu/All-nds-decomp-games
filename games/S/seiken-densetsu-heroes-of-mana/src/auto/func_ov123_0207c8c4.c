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

void func_02025fb8(u8 *, u8 *, s32);
s32 func_ov123_0207cddc(void *, u8 *, u8 *);
s32 func_ov123_0207cd9c(void *, u8 *, u8 *);
void func_ov123_02081f10(void *, u8 *);

s32 func_ov123_0207c8c4(void *o, s32 id, s32 val) {
    u8 buf[16];
    s32 r;
    switch (id) {
        case 1800:
            if (val < 0) {
                func_ov123_02081f10(o, data_ov123_020d61a0);
                return 2;
            }
            func_02025fb8(buf, data_ov123_020d6058, val);
            r = func_ov123_0207cddc(o, data_ov123_020d60d8, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1803:
            switch (val) {
                case 0x500:
                    r = func_ov123_0207cddc(o, data_ov123_020d6118, data_ov123_020d610c);
                    if (r != 0) {
                        return r;
                    }
                    break;
                case 0x501:
                    r = func_ov123_0207cddc(o, data_ov123_020d6118, data_ov123_020d6110);
                    if (r != 0) {
                        return r;
                    }
                    break;
                case 0x502:
                    r = func_ov123_0207cddc(o, data_ov123_020d6118, data_ov123_020d6114);
                    if (r != 0) {
                        return r;
                    }
                    break;
                default:
                    func_ov123_02081f10(o, data_ov123_020d61b4);
                    return 2;
            }
            break;
        case 1798:
            func_02025fb8(buf, data_ov123_020d6058, val);
            r = func_ov123_0207cddc(o, data_ov123_020d6120, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1804:
            func_02025fb8(buf, data_ov123_020d6058, val);
            r = func_ov123_0207cd9c(o, data_ov123_020d61c4, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1805:
            func_02025fb8(buf, data_ov123_020d6058, val);
            r = func_ov123_0207cd9c(o, data_ov123_020d61d4, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1806:
            func_02025fb8(buf, data_ov123_020d6058, val / 16);
            r = func_ov123_0207cd9c(o, data_ov123_020d61e0, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1808:
            func_02025fb8(buf, data_ov123_020d6058, val / 4);
            r = func_ov123_0207cd9c(o, data_ov123_020d61ec, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1810:
            func_02025fb8(buf, data_ov123_020d6058, val / 4);
            r = func_ov123_0207cd9c(o, data_ov123_020d61fc, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1811:
            func_02025fb8(buf, data_ov123_020d6058, val);
            r = func_ov123_0207cd9c(o, data_ov123_020d620c, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1812:
            func_02025fb8(buf, data_ov123_020d6058, val);
            r = func_ov123_0207cd9c(o, data_ov123_020d621c, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1813:
            if (val != 0) {
                val = 1;
            }
            func_02025fb8(buf, data_ov123_020d6058, val);
            r = func_ov123_0207cd9c(o, data_ov123_020d6230, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1816:
            func_02025fb8(buf, data_ov123_020d6058, val);
            r = func_ov123_0207cddc(o, data_ov123_020d6168, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1817:
            func_02025fb8(buf, data_ov123_020d6058, val);
            r = func_ov123_0207cddc(o, data_ov123_020d6170, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1818:
            func_02025fb8(buf, data_ov123_020d6058, val);
            r = func_ov123_0207cddc(o, data_ov123_020d6178, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1819:
            func_02025fb8(buf, data_ov123_020d6058, val);
            r = func_ov123_0207cddc(o, data_ov123_020d6180, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1820:
            func_02025fb8(buf, data_ov123_020d6058, val);
            r = func_ov123_0207cddc(o, data_ov123_020d6188, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1821:
            func_02025fb8(buf, data_ov123_020d6058, val);
            r = func_ov123_0207cddc(o, data_ov123_020d6190, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1822:
            func_02025fb8(buf, data_ov123_020d6058, val);
            r = func_ov123_0207cddc(o, data_ov123_020d6198, buf);
            if (r != 0) {
                return r;
            }
            break;
        default:
            func_ov123_02081f10(o, data_ov123_020d605c);
            return 2;
    }
    return 0;
}
