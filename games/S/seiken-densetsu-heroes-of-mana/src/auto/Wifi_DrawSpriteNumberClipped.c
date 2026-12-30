extern void Wifi_DrawSpriteNumber(int, int, int, int, int, int, int);
void Wifi_DrawSpriteNumberClipped(int val, int x, int y, int numDigits, int blankZeros, int prio, int digitAnim) {
    if (y <= 0x18) {
        return;
    }
    if (y > 0xc0) {
        return;
    }
    Wifi_DrawSpriteNumber(val, x, y, numDigits, blankZeros, prio, digitAnim);
}
