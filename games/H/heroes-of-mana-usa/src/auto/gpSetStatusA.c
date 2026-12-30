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

s32 gpSetStatusA(void **arg0, s32 arg1, s8 *arg2, s8 *arg3) {
    struct {
        s8 a[256];
        s8 b[256];
        s32 pad;
    } L;
    u8 *obj;
    s8 *p;

    if (arg0 == NULL || (obj = (u8 *) *arg0) == NULL) {
        return 2;
    }
    if (*(s32 *) (obj + 0x108) != 0) {
        return 0;
    }
    if (*(s32 *) (obj + 0x1D8) == 4) {
        gpiSetErrorString(arg0, data_ov123_020d9c04);
        return 2;
    }
    if (arg2 == NULL) {
        gpiSetErrorString(arg0, data_ov123_020d9c6c);
        return 2;
    }
    if (arg3 == NULL) {
        gpiSetErrorString(arg0, data_ov123_020d9c84);
        return 2;
    }
    strzcpy(L.a, arg2, 0x100);
    if (L.a[0] != 0) {
        p = L.a;
        do {
            if (*p == 0x5C) {
                *p = 0x2F;
            }
        } while (*++p != 0);
    }
    strzcpy(L.b, arg3, 0x100);
    if (L.b[0] != 0) {
        p = L.b;
        do {
            if (*p == 0x5C) {
                *p = 0x2F;
            }
        } while (*++p != 0);
    }
    if (arg1 == *(s32 *) (obj + 0x214) && strcmp(L.a, (s8 *) (obj + 0x218)) == 0 && strcmp(L.b, (s8 *) (obj + 0x318)) == 0) {
        return 0;
    }
    *(s32 *) (obj + 0x214) = arg1;
    strzcpy((s8 *) (obj + 0x218), L.a, 0x100);
    strzcpy((s8 *) (obj + 0x318), L.b, 0x100);
    gpiAppendStringToBuffer(arg0, obj + 0x1F4, data_ov123_020d9c9c);
    gpiAppendIntToBuffer(arg0, obj + 0x1F4, arg1);
    gpiAppendStringToBuffer(arg0, obj + 0x1F4, data_ov123_020d9c34);
    gpiAppendIntToBuffer(arg0, obj + 0x1F4, *(s32 *) (obj + 0x198));
    gpiAppendStringToBuffer(arg0, obj + 0x1F4, data_ov123_020d9ca8);
    gpiAppendStringToBuffer(arg0, obj + 0x1F4, L.a);
    gpiAppendStringToBuffer(arg0, obj + 0x1F4, data_ov123_020d9cb8);
    gpiAppendStringToBuffer(arg0, obj + 0x1F4, L.b);
    gpiAppendStringToBuffer(arg0, obj + 0x1F4, data_ov123_020d9c40);
    return 0;
}
