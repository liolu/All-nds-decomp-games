extern unsigned short *FreeBattle_DrawNumberBg(int, int, int, int, int, int, int);
void FreeBattle_DrawNumberWithUnit(int a, int b, int c, int d, int e, int f, int g) {
    unsigned short *p = FreeBattle_DrawNumberBg(a, b, c, d, e, f, g);
    p[0]              = 0xC395;
    p[0x20]           = 0xC3B5;
}
