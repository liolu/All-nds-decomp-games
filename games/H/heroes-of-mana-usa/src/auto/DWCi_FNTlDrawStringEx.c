/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

typedef struct {
    s8 left;
    u8 glyphWidth;
    s8 charWidth;
} CharWidths;

s32 NNS_G2dFontFindGlyphIndex(FontInfo *font, u16 chr);            /* NNS_G2dFontGetGlyphIndex */
CharWidths *NNS_G2dFontGetCharWidthsFromIndex(FontInfo *font, s32 idx);    /* NNS_G2dFontGetCharWidthsFromIndex */
int DWCi_FNTlDrawCharEx(void *canvas, int x, int y, int color, u16 chr, int font); /* DWCi_FNTlDrawCharEx */

static inline int CharWidth(FontInfo *f, int idx) {
    CharWidths *w = NNS_G2dFontGetCharWidthsFromIndex(f, idx);
    if (f->isOld != 0) {
        return w->left + w->glyphWidth;
    }
    return w->charWidth;
}

/* DWC utility, DWCi_FNTlDrawStringEx: draws a string, each character centred in a cell */
void DWCi_FNTlDrawStringEx(void *canvas, int x, int y, int color, int interval, u16 *txt, int font) {
    FontInfo *f;
    int idx;

    for (; *txt != 0; txt++, x += interval) {
        f   = &sFont->fonts[font];
        idx = NNS_G2dFontFindGlyphIndex(f, *txt);
        if (idx == 0xFFFF) {
            idx = f->resource[1];
        }
        DWCi_FNTlDrawCharEx(canvas, x + ((interval - CharWidth(f, idx)) >> 1), y, color, *txt, font);
    }
}
