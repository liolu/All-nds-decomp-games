/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 pad[0x110];
    s8 a[0x1F];
    s8 b[0x15];
    s8 c[0x33];
    s8 d[0x1F];
} R;
typedef struct {
    u8 b[2];
} S2;

s32 strlen(s8 *);
s32 atol(s8 *);
s32 _strlwr(s8 *);
s32 gpiSetInfoi(s32 *, s32, s32);
s32 gpiSendUserInfo(s32 *, s32 *, s8 *);
s32 gpiSendLocalInfo(s32 *, s32 *, s8 *);
s32 gpiSetErrorString(s32 *, s32 *);
s32 strzcpy(s8 *, s8 *, s32);
extern u8 __upper_mapC[];
static inline s32 toupper_(s32 c) {
    return (c < 0 || c >= 0x80) ? c : __upper_mapC[c];
}

extern M2C_UNK data_ov123_020da7dc;
extern M2C_UNK data_ov123_020da7f8;
extern M2C_UNK kGpKeyNick;
extern M2C_UNK kGpKeyUniquenick2;
extern M2C_UNK kGpKeyEmail;
extern M2C_UNK kGpKeyPassword;
extern M2C_UNK kGpKeyFirstname;
extern M2C_UNK kGpKeyLastname;
extern M2C_UNK kGpKeyHomepage;
extern M2C_UNK kGpKeyZipcode;
extern M2C_UNK data_ov123_020da864;
extern M2C_UNK kGpKeyCountrycode;
extern S2 kGpZero;
extern S2 kGpOne;
extern S2 kGpTwo;
extern M2C_UNK kGpKeySex;
extern M2C_UNK kGpKeyIcquin;
extern M2C_UNK kGpKeyVideocard1string;
extern M2C_UNK kGpKeyVideocard2string;
extern M2C_UNK kGpKeyOsstring;
extern M2C_UNK kGpKeyAim;
extern M2C_UNK kGpKeyPic;
extern M2C_UNK kGpKeyOcc;
extern M2C_UNK kGpKeyInd;
extern M2C_UNK kGpKeyInc;
extern M2C_UNK kGpKeyMar;
extern M2C_UNK kGpKeyChc;
extern M2C_UNK kGpKeyI1;

s32 gpiSetInfos(s32 *connection, s32 info, s8 *value) {
    s8 buffer[256];
    s32 result;
    s32 result10;
    s32 result11;
    s32 result12;
    s32 result13;
    s32 result14;
    s32 result15;
    s32 result16;
    s32 result17;
    s32 result18;
    s32 result19;
    s32 result20;
    s32 result21;
    s32 result22;
    s32 result23;
    s32 result24;
    s32 result25;
    s32 result26;
    s32 result27;
    s32 result28;
    s32 result2;
    s32 result3;
    s32 result4;
    s32 result5;
    s32 result6;
    s32 result7;
    s32 result8;
    s32 result9;
    R *iconnection;
    s8 sexChar;
    s32 upper;
    u32 infoIndex;

    iconnection = (R *) *connection;
    if (value == NULL) {
        gpiSetErrorString(connection, &data_ov123_020da7f8);
        return 2;
    }
    infoIndex = info - 0x700;
    switch (infoIndex) {
        case 0:
            if (*value == 0) {
                gpiSetErrorString(connection, &data_ov123_020da7f8);
                return 2;
            }
            strzcpy(buffer, value, 0x1F);
            strzcpy(iconnection->a, buffer, 0x1F);
            result = gpiSendLocalInfo(connection, &kGpKeyNick, buffer);
            if (result != 0) {
                return result;
            }
            break;
        case 1:
            if (*value == 0) {
                gpiSetErrorString(connection, &data_ov123_020da7f8);
                return 2;
            }
            strzcpy(buffer, value, 0x15);
            strzcpy(iconnection->b, buffer, 0x15);
            result2 = gpiSendLocalInfo(connection, &kGpKeyUniquenick2, buffer);
            if (result2 != 0) {
                return result2;
            }
            break;
        case 2:
            if (*value == 0) {
                gpiSetErrorString(connection, &data_ov123_020da7f8);
                return 2;
            }
            strzcpy(buffer, value, 0x33);
            _strlwr(buffer);
            strzcpy(iconnection->c, buffer, 0x33);
            result3 = gpiSendUserInfo(connection, &kGpKeyEmail, buffer);
            if (result3 != 0) {
                return result3;
            }
            break;
        case 3:
            if (*value == 0) {
                gpiSetErrorString(connection, &data_ov123_020da7f8);
                return 2;
            }
            strzcpy(buffer, value, 0x1F);
            strzcpy(iconnection->d, buffer, 0x1F);
            result4 = gpiSendUserInfo(connection, &kGpKeyPassword, buffer);
            if (result4 != 0) {
                return result4;
            }
            break;
        case 4:
            strzcpy(buffer, value, 0x1F);
            result5 = gpiSendLocalInfo(connection, &kGpKeyFirstname, buffer);
            if (result5 != 0) {
                return result5;
            }
            break;
        case 5:
            strzcpy(buffer, value, 0x1F);
            result6 = gpiSendLocalInfo(connection, &kGpKeyLastname, buffer);
            if (result6 != 0) {
                return result6;
            }
            break;
        case 7:
            strzcpy(buffer, value, 0x4C);
            result7 = gpiSendLocalInfo(connection, &kGpKeyHomepage, buffer);
            if (result7 != 0) {
                return result7;
            }
            break;
        case 8:
            strzcpy(buffer, value, 0xB);
            result8 = gpiSendLocalInfo(connection, &kGpKeyZipcode, buffer);
            if (result8 != 0) {
                return result8;
            }
            break;
        case 9:
            if (strlen(value) != 2) {
                gpiSetErrorString(connection, &data_ov123_020da864);
                return 2;
            }
            strzcpy(buffer, value, 3);
            result9 = gpiSendLocalInfo(connection, &kGpKeyCountrycode, buffer);
            if (result9 != 0) {
                return result9;
            }
            break;
        case 11:
            upper   = toupper_(*value);
            sexChar = upper;
            if (sexChar == 0x4D) {
                __memcpy(buffer, &kGpZero, 2);
            } else if (sexChar == 0x46) {
                __memcpy(buffer, &kGpOne, 2);
            } else {
                __memcpy(buffer, &kGpTwo, 2);
            }
            result10 = gpiSendLocalInfo(connection, &kGpKeySex, buffer);
            if (result10 != 0) {
                return result10;
            }
            break;
        case 6:
            strzcpy(buffer, value, 0x100);
            result11 = gpiSendLocalInfo(connection, &kGpKeyIcquin, buffer);
            if (result11 != 0) {
                return result11;
            }
            break;
        case 13:
            result12 = gpiSetInfoi(connection, 0x70D, atol(value));
            if (result12 != 0) {
                return result12;
            }
            break;
        case 14:
            result13 = gpiSetInfoi(connection, 0x70E, atol(value));
            if (result13 != 0) {
                return result13;
            }
            break;
        case 15:
            strzcpy(buffer, value, 0x100);
            result14 = gpiSendLocalInfo(connection, &kGpKeyVideocard1string, buffer);
            if (result14 != 0) {
                return result14;
            }
            break;
        case 16:
            result15 = gpiSetInfoi(connection, 0x710, atol(value));
            if (result15 != 0) {
                return result15;
            }
            break;
        case 17:
            strzcpy(buffer, value, 0x100);
            result16 = gpiSendLocalInfo(connection, &kGpKeyVideocard2string, buffer);
            if (result16 != 0) {
                return result16;
            }
            break;
        case 18:
            result17 = gpiSetInfoi(connection, 0x712, atol(value));
            if (result17 != 0) {
                return result17;
            }
            break;
        case 20:
            result18 = gpiSetInfoi(connection, 0x714, atol(value));
            if (result18 != 0) {
                return result18;
            }
            break;
        case 21:
            result19 = gpiSetInfoi(connection, 0x715, atol(value));
            if (result19 != 0) {
                return result19;
            }
            break;
        case 22:
            strzcpy(buffer, value, 0x100);
            result20 = gpiSendLocalInfo(connection, &kGpKeyOsstring, buffer);
            if (result20 != 0) {
                return result20;
            }
            break;
        case 23:
            strzcpy(buffer, value, 0x33);
            result21 = gpiSendLocalInfo(connection, &kGpKeyAim, buffer);
            if (result21 != 0) {
                return result21;
            }
            break;
        case 24:
            strzcpy(buffer, value, 0x100);
            result22 = gpiSendLocalInfo(connection, &kGpKeyPic, buffer);
            if (result22 != 0) {
                return result22;
            }
            break;
        case 25:
            strzcpy(buffer, value, 0x100);
            result23 = gpiSendLocalInfo(connection, &kGpKeyOcc, buffer);
            if (result23 != 0) {
                return result23;
            }
            break;
        case 26:
            strzcpy(buffer, value, 0x100);
            result24 = gpiSendLocalInfo(connection, &kGpKeyInd, buffer);
            if (result24 != 0) {
                return result24;
            }
            break;
        case 27:
            strzcpy(buffer, value, 0x100);
            result25 = gpiSendLocalInfo(connection, &kGpKeyInc, buffer);
            if (result25 != 0) {
                return result25;
            }
            break;
        case 28:
            strzcpy(buffer, value, 0x100);
            result26 = gpiSendLocalInfo(connection, &kGpKeyMar, buffer);
            if (result26 != 0) {
                return result26;
            }
            break;
        case 29:
            strzcpy(buffer, value, 0x100);
            result27 = gpiSendLocalInfo(connection, &kGpKeyChc, buffer);
            if (result27 != 0) {
                return result27;
            }
            break;
        case 30:
            strzcpy(buffer, value, 0x100);
            result28 = gpiSendLocalInfo(connection, &kGpKeyI1, buffer);
            if (result28 != 0) {
                return result28;
            }
            break;
        case 10:
        case 12:
        case 19:
        default:
            gpiSetErrorString(connection, &data_ov123_020da7dc);
            return 2;
    }
    return 0;
}
