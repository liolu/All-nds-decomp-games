/* compiler: 1.2/sp3 */
/* near start: 20 diffs with profile "1.2/sp3" */
#include "m2c.h"

extern void __msl_assertion_failed(void *, void *, s32, s32);
extern void gpiSetError(void *, s32, void *);
extern void gpiCallErrorCallback(void *, s32, s32);
extern u8 data_ov123_020db248;
extern u8 data_ov123_020db258;
extern u8 data_ov123_020db268;
extern u8 data_ov123_020db274;
extern u8 data_ov123_020db284;

s32 gpiReadKeyAndValue(void *ctx, s8 *str, s32 *pos, s8 *out1, s8 *out2) {
    s32 c;
    s32 n;
    s8 *p;
    s32 m;

    if (str == 0) {
        __msl_assertion_failed(&data_ov123_020db248, &data_ov123_020db258, 0, 0x199);
    }
    if (out1 == 0) {
        __msl_assertion_failed(&data_ov123_020db268, &data_ov123_020db258, 0, 0x19A);
    }
    if (out2 == 0) {
        __msl_assertion_failed(&data_ov123_020db274, &data_ov123_020db258, 0, 0x19B);
    }
    p = str + *pos;
    if (*p != 0x5C) {
        gpiSetError(ctx, 1, &data_ov123_020db284);
        gpiCallErrorCallback(ctx, 3, 1);
        return 3;
    }
    c   = p[1];
    str = p + 2;
    n   = 0;
    while (c != 0x5C) {
        if (c == 0) {
            gpiSetError(ctx, 1, &data_ov123_020db284);
            gpiCallErrorCallback(ctx, 3, 1);
            return 3;
        }
        if (n == 0x1FF) {
            gpiSetError(ctx, 1, &data_ov123_020db284);
            gpiCallErrorCallback(ctx, 3, 1);
            return 3;
        }
        *out1++ = c;
        c       = *str++;
        n++;
    }
    *out1 = 0;
    m     = 0;
    while ((c = *str++) != 0x5C && c != 0) {
        if (m == 0x1FF) {
            gpiSetError(ctx, 1, &data_ov123_020db284);
            gpiCallErrorCallback(ctx, 3, 1);
            return 3;
        }
        *out2++ = c;
        m++;
    }
    *out2 = 0;
    *pos  = *pos + (str - p - 1);
    return 0;
}
