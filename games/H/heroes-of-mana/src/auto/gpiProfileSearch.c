/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 _strlwr(void *);
s32 gpiStartSearch(s32, void *, s32, s32, s32);
s32 gpiInitSearchData(s32, void **, s32);
s32 gpiSetErrorString(s32, s32 *);
s32 strzcpy(void *, s8 *, s32);
extern M2C_UNK data_ov123_020db0e8;

s32 gpiProfileSearch(s32 connection, s8 *nick, s8 *uniqueNick, s8 *email, s8 *firstName, s8 *lastName, s32 icquin, s32 skip,
                     s32 blocking, s32 callback, s32 param) {
    void *data;
    s32 result;
    s32 result2;

    if (((nick == NULL) || (*nick == 0)) && ((email == NULL) || (*email == 0)) && ((firstName == NULL) || (*firstName == 0)) &&
        ((lastName == NULL) || (*lastName == 0)) && (icquin == 0) && ((uniqueNick == NULL) || (*uniqueNick == 0))) {
        gpiSetErrorString(connection, &data_ov123_020db0e8);
        return 2;
    }
    result = gpiInitSearchData(connection, &data, 1);
    if (result != 0) {
        return result;
    }
    if (nick == NULL) {
        M2C_FIELD(data, s8 *, 0x28) = 0;
    } else {
        strzcpy(data + 0x28, nick, 0x1F);
    }
    if (uniqueNick == NULL) {
        M2C_FIELD(data, s8 *, 0x47) = 0;
    } else {
        strzcpy(data + 0x47, uniqueNick, 0x15);
    }
    if (email == NULL) {
        M2C_FIELD(data, s8 *, 0x5C) = 0;
    } else {
        strzcpy(data + 0x5C, email, 0x33);
    }
    _strlwr(data + 0x5C);
    if (firstName == NULL) {
        M2C_FIELD(data, s8 *, 0x8F) = 0;
    } else {
        strzcpy(data + 0x8F, firstName, 0x1F);
    }
    if (lastName == NULL) {
        M2C_FIELD(data, s8 *, 0xAE) = 0;
    } else {
        strzcpy(data + 0xAE, lastName, 0x1F);
    }
    M2C_FIELD(data, s32 *, 0x130) = icquin;
    if (skip < 0) {
        skip = 0;
    }
    M2C_FIELD(data, s32 *, 0x134) = skip;
    result2                       = gpiStartSearch(connection, data, blocking, callback, param);
    if (result2 == 0) {
        result2 = 0;
    }
    return result2;
}
