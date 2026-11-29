/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_ov123_020da7b8[];
extern u8 data_ov123_020da7bc[];
extern u8 data_ov123_020da838[];
extern u8 data_ov123_020da86c[];
extern u8 data_ov123_020da870[];
extern u8 data_ov123_020da874[];
extern u8 data_ov123_020da878[];
extern u8 data_ov123_020da880[];
extern u8 data_ov123_020da8c8[];
extern u8 data_ov123_020da8d0[];
extern u8 data_ov123_020da8d8[];
extern u8 data_ov123_020da8e0[];
extern u8 data_ov123_020da8e8[];
extern u8 data_ov123_020da8f0[];
extern u8 data_ov123_020da8f8[];
extern u8 data_ov123_020da900[];
extern u8 data_ov123_020da914[];
extern u8 data_ov123_020da924[];
extern u8 data_ov123_020da934[];
extern u8 data_ov123_020da940[];
extern u8 data_ov123_020da94c[];
extern u8 data_ov123_020da95c[];
extern u8 data_ov123_020da96c[];
extern u8 data_ov123_020da97c[];
extern u8 data_ov123_020da990[];

void func_0202373c(u8 *, u8 *, s32);
s32 func_ov123_02080f44(void *, u8 *, u8 *);
s32 func_ov123_02080f04(void *, u8 *, u8 *);
void func_ov123_02086078(void *, u8 *);

s32 func_ov123_02080a2c(void *o, s32 id, s32 val) {
    u8 buf[16];
    s32 r;
    switch (id) {
        case 1800:
            if (val < 0) {
                func_ov123_02086078(o, data_ov123_020da900);
                return 2;
            }
            func_0202373c(buf, data_ov123_020da7b8, val);
            r = func_ov123_02080f44(o, data_ov123_020da838, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1803:
            switch (val) {
                case 0x500:
                    r = func_ov123_02080f44(o, data_ov123_020da878, data_ov123_020da86c);
                    if (r != 0) {
                        return r;
                    }
                    break;
                case 0x501:
                    r = func_ov123_02080f44(o, data_ov123_020da878, data_ov123_020da870);
                    if (r != 0) {
                        return r;
                    }
                    break;
                case 0x502:
                    r = func_ov123_02080f44(o, data_ov123_020da878, data_ov123_020da874);
                    if (r != 0) {
                        return r;
                    }
                    break;
                default:
                    func_ov123_02086078(o, data_ov123_020da914);
                    return 2;
            }
            break;
        case 1798:
            func_0202373c(buf, data_ov123_020da7b8, val);
            r = func_ov123_02080f44(o, data_ov123_020da880, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1804:
            func_0202373c(buf, data_ov123_020da7b8, val);
            r = func_ov123_02080f04(o, data_ov123_020da924, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1805:
            func_0202373c(buf, data_ov123_020da7b8, val);
            r = func_ov123_02080f04(o, data_ov123_020da934, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1806:
            func_0202373c(buf, data_ov123_020da7b8, val / 16);
            r = func_ov123_02080f04(o, data_ov123_020da940, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1808:
            func_0202373c(buf, data_ov123_020da7b8, val / 4);
            r = func_ov123_02080f04(o, data_ov123_020da94c, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1810:
            func_0202373c(buf, data_ov123_020da7b8, val / 4);
            r = func_ov123_02080f04(o, data_ov123_020da95c, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1811:
            func_0202373c(buf, data_ov123_020da7b8, val);
            r = func_ov123_02080f04(o, data_ov123_020da96c, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1812:
            func_0202373c(buf, data_ov123_020da7b8, val);
            r = func_ov123_02080f04(o, data_ov123_020da97c, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1813:
            if (val != 0) {
                val = 1;
            }
            func_0202373c(buf, data_ov123_020da7b8, val);
            r = func_ov123_02080f04(o, data_ov123_020da990, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1816:
            func_0202373c(buf, data_ov123_020da7b8, val);
            r = func_ov123_02080f44(o, data_ov123_020da8c8, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1817:
            func_0202373c(buf, data_ov123_020da7b8, val);
            r = func_ov123_02080f44(o, data_ov123_020da8d0, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1818:
            func_0202373c(buf, data_ov123_020da7b8, val);
            r = func_ov123_02080f44(o, data_ov123_020da8d8, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1819:
            func_0202373c(buf, data_ov123_020da7b8, val);
            r = func_ov123_02080f44(o, data_ov123_020da8e0, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1820:
            func_0202373c(buf, data_ov123_020da7b8, val);
            r = func_ov123_02080f44(o, data_ov123_020da8e8, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1821:
            func_0202373c(buf, data_ov123_020da7b8, val);
            r = func_ov123_02080f44(o, data_ov123_020da8f0, buf);
            if (r != 0) {
                return r;
            }
            break;
        case 1822:
            func_0202373c(buf, data_ov123_020da7b8, val);
            r = func_ov123_02080f44(o, data_ov123_020da8f8, buf);
            if (r != 0) {
                return r;
            }
            break;
        default:
            func_ov123_02086078(o, data_ov123_020da7bc);
            return 2;
    }
    return 0;
}
