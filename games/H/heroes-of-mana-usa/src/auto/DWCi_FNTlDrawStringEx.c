/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u16 *res;
    void *cBase;
    u16 isOld;
} Font;

typedef struct {
    s8 left;
    u8 glyphWidth;
    s8 charWidth;
} CharWidths;

typedef struct {
    Font font[2];
} FontWork;

extern FontWork *data_ov123_020e4704;
s32 NNS_G2dFontFindGlyphIndex(Font *font, u16 chr);            /* NNS_G2dFontGetGlyphIndex */
CharWidths *NNS_G2dFontGetCharWidthsFromIndex(Font *font, s32 idx);    /* NNS_G2dFontGetCharWidthsFromIndex */
int DWCi_FNTlDrawCharEx(void *canvas, int x, int y, int color, u16 chr, int font); /* DWCi_FNTlDrawCharEx */

static inline int CharWidth(Font *f, int idx) {
    CharWidths *w = NNS_G2dFontGetCharWidthsFromIndex(f, idx);
    if (f->isOld != 0) {
        return w->left + w->glyphWidth;
    }
    return w->charWidth;
}

/* DWC utility, DWCi_FNTlDrawStringEx: draws a string, each character centred in a cell */
void DWCi_FNTlDrawStringEx(void *canvas, int x, int y, int color, int interval, u16 *txt, int font) {
    Font *f;
    int idx;

    for (; *txt != 0; txt++, x += interval) {
        f   = &data_ov123_020e4704->font[font];
        idx = NNS_G2dFontFindGlyphIndex(f, *txt);
        if (idx == 0xFFFF) {
            idx = f->res[1];
        }
        DWCi_FNTlDrawCharEx(canvas, x + ((interval - CharWidth(f, idx)) >> 1), y, color, *txt, font);
    }
}
