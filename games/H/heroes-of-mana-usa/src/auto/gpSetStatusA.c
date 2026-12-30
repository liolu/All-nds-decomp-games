/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 strcmp(s8 *, s8 *);
void gpiAppendIntToBuffer(void **, void *, s32);
void gpiAppendStringToBuffer(void **, void *, s8 *);
void gpiSetErrorString(void **, s8 *);
void strzcpy(s8 *, s8 *, s32);
extern s8 data_ov123_020d9c04[];
extern s8 data_ov123_020d9c34[];
extern s8 data_ov123_020d9c40[];
extern s8 data_ov123_020d9c6c[];
extern s8 data_ov123_020d9c84[];
extern s8 data_ov123_020d9c9c[];
extern s8 data_ov123_020d9ca8[];
extern s8 data_ov123_020d9cb8[];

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
        gpiSetErrorString(connection, data_ov123_020d9c04);
        return 2;
    }
    if (statusString == NULL) {
        gpiSetErrorString(connection, data_ov123_020d9c6c);
        return 2;
    }
    if (locationString == NULL) {
        gpiSetErrorString(connection, data_ov123_020d9c84);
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
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, data_ov123_020d9c9c);
    gpiAppendIntToBuffer(connection, iconnection + 0x1F4, status);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, data_ov123_020d9c34);
    gpiAppendIntToBuffer(connection, iconnection + 0x1F4, *(s32 *) (iconnection + 0x198));
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, data_ov123_020d9ca8);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, L.a);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, data_ov123_020d9cb8);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, L.b);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, data_ov123_020d9c40);
    return 0;
}
