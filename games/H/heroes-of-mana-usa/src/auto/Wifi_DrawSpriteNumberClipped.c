extern void Wifi_DrawSpriteNumber(int, int, int, int, int, int, int);
void Wifi_DrawSpriteNumberClipped(int a, int b, int c, int d, int e, int f, int g) {
    if (c <= 0x18) {
        return;
    }
    if (c > 0xc0) {
        return;
    }
    Wifi_DrawSpriteNumber(a, b, c, d, e, f, g);
}
