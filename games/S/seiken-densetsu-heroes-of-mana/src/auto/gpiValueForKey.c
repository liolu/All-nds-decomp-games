/* compiler: 1.2/sp3 */
#include "m2c.h"

void __msl_assertion_failed(u8 *, u8 *, s32, s32);
s32 strlen(s8 *);
s8 *strstr(s32, s8 *);
extern u8 data_ov123_020d6ad8;
extern u8 data_ov123_020d6ae8;
extern u8 data_ov123_020d6af4;
extern u8 data_ov123_020d6b90;
extern u8 data_ov123_020d6ba0;

s32 gpiValueForKey(s32 a, s8 *key, s8 *out, s32 n) {
    s8 first;
    s8 *p;
    s32 i;
    s8 c;
    s32 lim;
    if (a == 0) {
        __msl_assertion_failed(&data_ov123_020d6b90, &data_ov123_020d6ad8, 0, 0x10D);
    }
    if (key == NULL) {
        __msl_assertion_failed(&data_ov123_020d6ae8, &data_ov123_020d6ad8, 0, 0x10E);
    }
    if (out == NULL) {
        __msl_assertion_failed(&data_ov123_020d6af4, &data_ov123_020d6ad8, 0, 0x10F);
    }
    if (n <= 0) {
        __msl_assertion_failed(&data_ov123_020d6ba0, &data_ov123_020d6ad8, 0, 0x110);
    }
    first = *key;
    p     = strstr(a, key);
    if (p == NULL) {
        return 0;
    }
    p   = p + strlen(key);
    i   = 0;
    lim = n - 1;
    while (i < lim && (c = p[i]) != 0 && c != first) {
        out[i] = c;
        i++;
    }
    out[i] = 0;
    return 1;
}
