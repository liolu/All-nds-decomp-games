/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 strzcpy(void *, void *, s32);

void gpiInfoCacheToArg(void *cache, void *arg) {
    void *nick;
    void *uniqueNick;
    void *email;
    void *firstName;
    void *lastName;
    void *homePage;
    void *countryCode;
    void *aimName;

    nick = M2C_FIELD(cache, void **, 0);
    if (nick == NULL) {
        M2C_FIELD(arg, s8 *, 8) = 0;
    } else {
        strzcpy(arg + 8, nick, 0x1F);
    }
    uniqueNick = M2C_FIELD(cache, void **, 4);
    if (uniqueNick == NULL) {
        M2C_FIELD(arg, s8 *, 0x27) = 0;
    } else {
        strzcpy(arg + 0x27, uniqueNick, 0x15);
    }
    email = M2C_FIELD(cache, void **, 8);
    if (email == NULL) {
        M2C_FIELD(arg, s8 *, 0x3C) = 0;
    } else {
        strzcpy(arg + 0x3C, email, 0x33);
    }
    firstName = M2C_FIELD(cache, void **, 0xC);
    if (firstName == NULL) {
        M2C_FIELD(arg, s8 *, 0x6F) = 0;
    } else {
        strzcpy(arg + 0x6F, firstName, 0x1F);
    }
    lastName = M2C_FIELD(cache, void **, 0x10);
    if (lastName == NULL) {
        M2C_FIELD(arg, s8 *, 0x8E) = 0;
    } else {
        strzcpy(arg + 0x8E, lastName, 0x1F);
    }
    homePage = M2C_FIELD(cache, void **, 0x14);
    if (homePage == NULL) {
        M2C_FIELD(arg, s8 *, 0xAD) = 0;
    } else {
        strzcpy(arg + 0xAD, homePage, 0x4C);
    }
    M2C_FIELD(arg, s32 *, 0xFC) = M2C_FIELD(cache, s32 *, 0x18);
    strzcpy(arg + 0x100, cache + 0x1C, 0xB);
    strzcpy(arg + 0x10B, cache + 0x27, 3);
    countryCode                  = cache + 0x34;
    M2C_FIELD(arg, s32 *, 0x110) = M2C_FIELD(cache, s32 *, 0x2C);
    M2C_FIELD(arg, s32 *, 0x114) = M2C_FIELD(cache, s32 *, 0x30);
    if (countryCode == NULL) {
        M2C_FIELD(arg, s8 *, 0x118) = 0;
    } else {
        strzcpy(arg + 0x118, countryCode, 0x80);
    }
    M2C_FIELD(arg, s32 *, 0x198) = M2C_FIELD(cache, s32 *, 0xB4);
    M2C_FIELD(arg, s32 *, 0x19C) = M2C_FIELD(cache, s32 *, 0xB8);
    M2C_FIELD(arg, s32 *, 0x1A0) = M2C_FIELD(cache, s32 *, 0xBC);
    M2C_FIELD(arg, s32 *, 0x1A4) = M2C_FIELD(cache, s32 *, 0xC0);
    M2C_FIELD(arg, s32 *, 0x1A8) = M2C_FIELD(cache, s32 *, 0xC4);
    aimName                      = M2C_FIELD(cache, void **, 0xC8);
    if (aimName == NULL) {
        M2C_FIELD(arg, s8 *, 0x1AC) = 0;
    } else {
        strzcpy(arg + 0x1AC, aimName, 0x33);
    }
    M2C_FIELD(arg, s32 *, 0xFC)  = M2C_FIELD(cache, s32 *, 0x18);
    M2C_FIELD(arg, s32 *, 0x110) = M2C_FIELD(cache, s32 *, 0x2C);
    M2C_FIELD(arg, s32 *, 0x114) = M2C_FIELD(cache, s32 *, 0x30);
    M2C_FIELD(arg, s32 *, 0x198) = M2C_FIELD(cache, s32 *, 0xB4);
    M2C_FIELD(arg, s32 *, 0x19C) = M2C_FIELD(cache, s32 *, 0xB8);
    M2C_FIELD(arg, s32 *, 0x1A0) = M2C_FIELD(cache, s32 *, 0xBC);
    M2C_FIELD(arg, s32 *, 0x1A4) = M2C_FIELD(cache, s32 *, 0xC0);
    M2C_FIELD(arg, s32 *, 0x1A8) = M2C_FIELD(cache, s32 *, 0xC4);
    M2C_FIELD(arg, s32 *, 0x1E0) = M2C_FIELD(cache, s32 *, 0xCC);
    M2C_FIELD(arg, s32 *, 0x1E4) = M2C_FIELD(cache, s32 *, 0xD0);
    M2C_FIELD(arg, s32 *, 0x1E8) = M2C_FIELD(cache, s32 *, 0xD4);
    M2C_FIELD(arg, s32 *, 0x1EC) = M2C_FIELD(cache, s32 *, 0xD8);
    M2C_FIELD(arg, s32 *, 0x1F0) = M2C_FIELD(cache, s32 *, 0xDC);
    M2C_FIELD(arg, s32 *, 0x1F4) = M2C_FIELD(cache, s32 *, 0xE0);
    M2C_FIELD(arg, s32 *, 0x1F8) = M2C_FIELD(cache, s32 *, 0xE4);
    M2C_FIELD(arg, s32 *, 0x1FC) = M2C_FIELD(cache, s32 *, 0xE8);
    M2C_FIELD(arg, s32 *, 0x200) = M2C_FIELD(cache, s32 *, 0xEC);
}
