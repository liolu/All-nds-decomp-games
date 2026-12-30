extern unsigned short *FreeBattle_DrawNumberBg(int, int, int, int, int, int, int);
void FreeBattle_DrawNumberWithUnit(int val, int x, int y, int digits, int blankZeros, int flags, int baseTile) {
    unsigned short *tiles = FreeBattle_DrawNumberBg(val, x, y, digits, blankZeros, flags, baseTile);
    tiles[0]              = 0xC395;
    tiles[0x20]           = 0xC3B5;
}
