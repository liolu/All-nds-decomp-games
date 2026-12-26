#ifndef OV123_G2D_H
#define OV123_G2D_H

/* NitroSystem g2d character canvas (overlay 123, built with mwcc 1.2/sp3) */
#include "m2c.h"

/* the SDK asserts are empty in a final build, but 1.2/sp3 still schedules around the statement */
#define NNS_G2D_FONT_ASSERT(pFont) ((void) 0)
#define NNS_G2D_CHARCANVAS_ASSERT(pCC) ((void) 0)

#define CHARACTER_WIDTH 8
#define CHARACTER_HEIGHT 8

/* one glyph to one 8x8 character */
typedef struct LC_INFO {
    const u8 *dst;
    const u8 *src;
    int ofs_x;
    int ofs_y;
    int width;
    int height;
    int dsrc;
    int srcBpp;
    int dstBpp;
    u32 cl;
} LC_INFO;

typedef union OBJ1DParam {
    u32 packed;
    struct {
        unsigned baseWidthShift : 8;
        unsigned baseHeightShift : 8;
    };
} OBJ1DParam;

typedef struct ObjectSize {
    u8 widthShift;
    u8 heightShift;
} ObjectSize;

typedef struct NNSG2dCharCanvas {
    u8 *charBase;
    int areaWidth;
    int areaHeight;
    u8 dstBpp;
    u8 reserved[3];
    u32 param;
    const void *vtable;
} NNSG2dCharCanvas;

typedef struct NNSG2dCharWidths {
    s8 left;
    u8 glyphWidth;
    s8 charWidth;
} NNSG2dCharWidths;

typedef struct NNSG2dGlyph {
    const NNSG2dCharWidths *pWidths;
    const u8 *image;
} NNSG2dGlyph;

typedef struct NNSG2dFontGlyph {
    u8 cellWidth;
    u8 cellHeight;
    u16 cellSize;
    s8 baselinePos;
    u8 maxCharWidth;
    u8 bpp;
    u8 flags;
    u8 glyphTable[];
} NNSG2dFontGlyph;

typedef struct NNSG2dFontInformation {
    u8 fontType;
    s8 linefeed;
    u16 alterCharIndex;
    NNSG2dCharWidths defaultWidth;
    u8 encoding;
    NNSG2dFontGlyph *pGlyph;
    void *pWidth;
    void *pMap;
} NNSG2dFontInformation;

typedef struct NNSG2dFont {
    NNSG2dFontInformation *pRes;
    void *cbCharSpliter;
} NNSG2dFont;

typedef struct NNSiG2dBitReader {
    const u8 *src;
    s8 availableBits;
    u8 bits;
    u8 padding_[2];
} NNSiG2dBitReader;

extern const ObjectSize data_ov123_020d4eb0[4][4];

void MIi_CpuClearFast(u32 data, void *dst, u32 size);
u32 func_ov123_0206b264(NNSiG2dBitReader *reader, int nBits);
void func_ov123_0206a860(LC_INFO *i);
u32 func_ov123_0206ac1c(u32 cx, u32 cy, u32 areaWidth, u32 areaHeight, u32 objWidth, u32 objHeight);

static inline void NNSi_G2dBitReaderInit(NNSiG2dBitReader *reader, const void *src) {
    reader->availableBits = 0;
    reader->src           = (const u8 *) src;
    reader->bits          = 0;
}
static inline int GetCharacterSize(const NNSG2dCharCanvas *pCC) {
    NNS_G2D_CHARCANVAS_ASSERT(pCC);
    return CHARACTER_HEIGHT * CHARACTER_WIDTH * pCC->dstBpp / 8;
}
static inline u8 NNS_G2dFontGetCellHeight(const NNSG2dFont *pFont) {
    NNS_G2D_FONT_ASSERT(pFont);
    return pFont->pRes->pGlyph->cellHeight;
}
static inline u8 NNS_G2dFontGetCellWidth(const NNSG2dFont *pFont) {
    NNS_G2D_FONT_ASSERT(pFont);
    return pFont->pRes->pGlyph->cellWidth;
}
static inline u8 NNS_G2dFontGetBpp(const NNSG2dFont *pFont) {
    NNS_G2D_FONT_ASSERT(pFont);
    return pFont->pRes->pGlyph->bpp;
}
static inline int MATH_IMin(int a, int b) {
    return a <= b ? a : b;
}
static inline int MATH_IMax(int a, int b) {
    return a >= b ? a : b;
}
static inline u32 CountLeadingZeros(u32 x) {
    asm {
        clz x, x
    }
    return x;
}
static inline int MATH_ILog2(u32 x) {
    return (int) (31 - CountLeadingZeros(x));
}

#endif
