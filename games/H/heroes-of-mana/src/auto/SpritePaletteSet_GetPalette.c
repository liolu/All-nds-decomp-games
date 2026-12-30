typedef unsigned char u8;
typedef unsigned int u32;

typedef struct {
    u8 pad[0x18];
    void **palettes;
} PaletteSet;

void *SpritePaletteSet_GetPalette(PaletteSet *set, u32 index) {
    return set->palettes[index];
}
