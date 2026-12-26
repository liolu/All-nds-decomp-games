/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ int format;
    /* 0x04 */ int extended;
    /* 0x08 */ u32 size;
    /* 0x0C */ void *data;
} Palette;

typedef struct {
    /* 0x00 */ u16 count;
    /* 0x04 */ u16 *indexes;
} PaletteMap;

static inline u32 Palette_GetRowSize(const Palette *palette) {
    switch (palette->format) {
        case 3:
            return 0x20;
        case 4:
            return 0x200;
        default:
            return 0;
    }
}

void func_02005a7c(void *data, u32 size);
void func_02003c20(void);
void func_02003cc0(const void *src, u32 dst, u32 size);
void func_02003d30(void);
void func_02003e70(void);
void func_02003e88(const void *src, u32 dst, u32 size);
void func_02003eec(void);

void func_02024dbc(s32 bg, const Palette *palette, const PaletteMap *map) {
    void (*begin)(void);
    u8 *data;
    u32 rowSize;
    void (*end)(void);
    int count;
    u32 offset;
    s32 i;
    int index;
    void (*load)(const void *src, u32 dst, u32 size);

    offset = bg * 0x2000;
    func_02005a7c(palette->data, palette->size);
    if (bg <= 3) {
        begin = func_02003c20;
        load  = func_02003cc0;
        end   = func_02003d30;
    } else {
        begin = func_02003e70;
        load  = func_02003e88;
        end   = func_02003eec;
        offset -= 0x8000;
    }
    if (map != NULL) {
        rowSize = Palette_GetRowSize(palette);
        count   = map->count;
        for (i = 0; i < count; i++) {
            index = map->indexes[i];
            data  = (int) palette->data;
            begin();
            load((const void *) (rowSize * i + data), offset + rowSize * index, rowSize);
            end();
        }
    } else {
        begin();
        load(palette->data, offset, palette->size);
        end();
    }
}
