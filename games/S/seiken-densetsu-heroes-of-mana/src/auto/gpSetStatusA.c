/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 strcmp(s8 *, s8 *);
void gpiAppendIntToBuffer(void **, void *, s32);
void gpiAppendStringToBuffer(void **, void *, s8 *);
void gpiSetErrorString(void **, s8 *);
void strzcpy(s8 *, s8 *, s32);
extern s8 data_ov123_020d54a4[];
extern s8 data_ov123_020d54d4[];
extern s8 data_ov123_020d54e0[];
extern s8 data_ov123_020d550c[];
extern s8 data_ov123_020d5524[];
extern s8 data_ov123_020d553c[];
extern s8 data_ov123_020d5548[];
extern s8 data_ov123_020d5558[];

s32 gpSetStatusA(void **connection, s32 status, s8 *statusString, s8 *locationString) {
    struct {
        s8 a[256];
        s8 b[256];
        s32 pad;
    } L;
    u8 *iconnection;
    s8 *ch;

    if (connection == NULL || (iconnection = (u8 *) *connection) == NULL) {
        return 2;
    }
    if (*(s32 *) (iconnection + 0x108) != 0) {
        return 0;
    }
    if (*(s32 *) (iconnection + 0x1D8) == 4) {
        gpiSetErrorString(connection, data_ov123_020d54a4);
        return 2;
    }
    if (statusString == NULL) {
        gpiSetErrorString(connection, data_ov123_020d550c);
        return 2;
    }
    if (locationString == NULL) {
        gpiSetErrorString(connection, data_ov123_020d5524);
        return 2;
    }
    strzcpy(L.a, statusString, 0x100);
    if (L.a[0] != 0) {
        ch = L.a;
        do {
            if (*ch == 0x5C) {
                *ch = 0x2F;
            }
        } while (*++ch != 0);
    }
    strzcpy(L.b, locationString, 0x100);
    if (L.b[0] != 0) {
        ch = L.b;
        do {
            if (*ch == 0x5C) {
                *ch = 0x2F;
            }
        } while (*++ch != 0);
    }
    if (status == *(s32 *) (iconnection + 0x214) && strcmp(L.a, (s8 *) (iconnection + 0x218)) == 0 &&
        strcmp(L.b, (s8 *) (iconnection + 0x318)) == 0) {
        return 0;
    }
    *(s32 *) (iconnection + 0x214) = status;
    strzcpy((s8 *) (iconnection + 0x218), L.a, 0x100);
    strzcpy((s8 *) (iconnection + 0x318), L.b, 0x100);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, data_ov123_020d553c);
    gpiAppendIntToBuffer(connection, iconnection + 0x1F4, status);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, data_ov123_020d54d4);
    gpiAppendIntToBuffer(connection, iconnection + 0x1F4, *(s32 *) (iconnection + 0x198));
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, data_ov123_020d5548);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, L.a);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, data_ov123_020d5558);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, L.b);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, data_ov123_020d54e0);
    return 0;
}
