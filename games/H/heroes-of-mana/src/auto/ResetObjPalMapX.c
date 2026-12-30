/* compiler: 2.0/sp1p5 -profile */
typedef struct {
    unsigned char pad[0x600];
    unsigned short pad2;
    unsigned short objPaletteUsed;
} ScreenPaletteMap;
extern unsigned char *gDisplay;
extern void ReleaseObjPaletteTransByNoAndSize(int, int);
void ResetObjPalMapX(int paletteNo, int count, int screen) {
    int i;
    for (i = 0; i < count; i++) {
        ScreenPaletteMap *map = (ScreenPaletteMap *) ((unsigned char *) (screen * 0x4b0) + (int) gDisplay);
        map->objPaletteUsed &= ~(1 << (paletteNo + i));
    }
    ReleaseObjPaletteTransByNoAndSize(paletteNo, count);
}
