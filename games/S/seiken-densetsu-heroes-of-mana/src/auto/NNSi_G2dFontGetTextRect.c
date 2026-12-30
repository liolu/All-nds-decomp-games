/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct P {
    s32 a, b;
} P;
typedef struct S {
    s32 w;
} S;
typedef struct C {
    s8 *font;
} C;
s32 NNSi_G2dFontGetStringWidth(C *, s32, s32, S *);
P NNSi_G2dFontGetTextRect(C *ctx, s32 a, s32 c, S s) {
    P r = {0, 0};
    s32 n;
    s32 i;
    i = 1;
    if (s.w != 0) {
        do {
            n = NNSi_G2dFontGetStringWidth(ctx, a, s.w, &s);
            if (n > r.a) {
                r.a = n;
            }
            i++;
        } while (s.w != 0);
    }
    r.b = (i - 1) * (c + ctx->font[1]) - c;
    return r;
}
