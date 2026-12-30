/* compiler: 1.2/sp3 -flag no-opt_lifetimes */
#include "m2c.h"

typedef struct Hd {
    u16 h0;
    u16 h2;
} Hd;

typedef struct It {
    Hd *hd;
    s32 (*next)(s32 *);
    u16 f8;
} It;

extern u16 NNS_G2dFontFindGlyphIndex(It *);
extern s8 *NNS_G2dFontGetCharWidthsFromIndex(It *, s32);

s32 NNSi_G2dFontGetStringWidth(It *it, s32 a, s32 val, s32 *out) {
    s32 total;
    s32 (*next)(s32 *);
    s32 code;
    s8 *p;
    s32 v;
    s32 local;

    local = val;
    next  = it->next;
    total = 0;
    code  = next(&local);
    while (code != 0) {
        if (code == 10) {
            break;
        }
        code = NNS_G2dFontFindGlyphIndex(it);
        if (code == 0xFFFF) {
            code = it->hd->h2;
        }
        p = NNS_G2dFontGetCharWidthsFromIndex(it, code);
        if (it->f8 != 0) {
            v = p[0] + ((u8 *) p)[1];
        } else {
            v = p[2];
        }
        total += a + v;
        code = next(&local);
    }
    if (out != NULL) {
        *out = (code == 10) ? local : 0;
    }
    if (total > 0) {
        total -= a;
    }
    return total;
}
