/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct ScreenData {
    u16 width;
    u16 height;
    u16 colorMode;
    u16 format;
} ScreenData;

typedef struct CharData {
    u8 pad_00[0x10];
    u32 size;
} CharData;

typedef struct PaletteData {
    s32 format;
    s32 extended;
    u32 size;
    u8 *data;
} PaletteData;

typedef struct BgFiles {
    void *screen;
    void *chars;
    void *palette;
    u8 srcRow;
    u8 dstRow;
    u8 rowCount;
} BgFiles;

typedef struct BgLayer {
    u8 pad_00[0x10];
    BgFiles *files;
    u8 pad_14[4];
    u32 charSize;
    void *buffer;
    u8 width;
    u8 height;
    u8 bg;
    u8 screenBase;
    u8 charBase;
    u8 flags;
    u8 pad_26[2];
    u8 dirty : 1;
    u8 active : 1;
} BgLayer;

s32 func_0204f7f0(ScreenData **out, void *file);
s32 func_0204f7a8(CharData **out, void *file);
s32 func_0204f7cc(PaletteData **out, void *file);
void func_02025898(s32 bg, const ScreenData *scr, const CharData *chr, const PaletteData *pal, void *pos, void *cmp,
                   s32 screenBase, s32 charBase);
void func_02005a7c(const void *p, u32 size);
void func_02003368(const void *src, u32 ofs, u32 size);
void func_020033bc(const void *src, u32 ofs, u32 size);
void *func_0204e3a0(u32 size);
void func_0204e410(void *p);
void func_0204e454(void *p);
void func_020070ec(const void *src, void *dst, u32 size);
void *func_ov009_020bee0c(BgLayer *self);

static inline s32 IsMain(s32 bg) {
    return bg <= 3;
}

static inline s32 CntM(void) {
    return (*(volatile u32 *) 0x04000000 & 0x40000000) ? 1 : 0;
}
static inline s32 CntS(void) {
    return (*(volatile u32 *) 0x04001000 & 0x40000000) ? 1 : 0;
}

static inline s32 IsExtPalette(s32 bg) {
    return bg <= 3 ? CntM() : CntS();
}

static inline void LoadPalette(s32 bg, const void *src, u32 ofs, u32 size) {
    if (bg <= 3) {
        func_02003368(src, ofs, size);
    } else {
        func_020033bc(src, ofs, size);
    }
}

static inline void LoadPalettePart(s32 bg, const ScreenData *scr, u8 src, u8 dst, u8 count, const PaletteData *pal) {
    func_02005a7c(pal->data, pal->size);
    if (scr->format == 0 && scr->colorMode == 1) {
        if (!IsExtPalette(bg)) {
            u32 ofs  = dst * 32;
            u32 size = count * 32;
            LoadPalette(bg, pal->data + src * 32, ofs, size);
        }
    } else if (pal->format == 3 || scr->format == 1) {
        u32 ofs  = dst * 32;
        u32 size = count * 32;
        LoadPalette(bg, pal->data + src * 32, ofs, size);
    }
}

static inline s32 Setup(BgLayer *self, s32 bg, u32 charSize, u8 width, u8 height, s32 screenBase, s32 charBase, u8 flags) {
    if (self->active) {
        return 0;
    }
    self->buffer = func_0204e3a0(width * height * 2);
    if (self->buffer == 0) {
        return 0;
    }
    self->bg         = bg;
    self->screenBase = screenBase;
    self->charBase   = charBase;
    self->width      = width;
    self->height     = height;
    self->charSize   = charSize;
    self->flags      = flags;
    self->active     = 1;
    return 1;
}

s32 func_ov009_020be934(BgLayer *self, BgFiles *files, s32 bg, s32 screenBase, s32 charBase, u8 flags) {
    ScreenData *scr;
    CharData *chr;
    PaletteData *pal;

    if (self->active) {
        return 0;
    }
    if (files == 0) {
        return 0;
    }
    if (files->screen == 0 || files->chars == 0 || files->palette == 0) {
        return 0;
    }
    if (func_0204f7f0(&scr, files->screen) && func_0204f7a8(&chr, files->chars) && func_0204f7cc(&pal, files->palette)) {
        if (files->rowCount == 0) {
            func_02025898(bg, scr, chr, pal, 0, 0, screenBase, charBase);
        } else {
            func_02025898(bg, scr, chr, 0, 0, 0, screenBase, charBase);
            LoadPalettePart(bg, scr, files->srcRow, files->dstRow, files->rowCount, pal);
        }
        self->files = files;
        if (Setup(self, bg, chr->size, scr->width >> 3, scr->height >> 3, screenBase, charBase, flags)) {
            u32 size  = self->width * self->height * 2;
            void *src = func_ov009_020bee0c(self);
            func_020070ec(src, self->buffer, size);
            if (flags & 1) {
                if (files->screen != 0) {
                    func_0204e410(files->screen);
                    files->screen = 0;
                }
                if (files->chars != 0) {
                    func_0204e410(files->chars);
                    files->chars = 0;
                }
                if (files->palette != 0) {
                    func_0204e410(files->palette);
                    files->palette = 0;
                }
            }
            return 1;
        }
    }
    if (self->buffer != 0) {
        func_0204e454(self->buffer);
        self->buffer = 0;
    }
    return 0;
}
