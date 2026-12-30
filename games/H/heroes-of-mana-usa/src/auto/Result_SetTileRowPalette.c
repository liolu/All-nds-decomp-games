extern unsigned short *G2_GetBG0ScrPtr(void);
void Result_SetTileRowPalette(int x, int y, int n, int pal) {
    unsigned short *p = G2_GetBG0ScrPtr() + (x + y * 32);
    int i;
    for (i = 0; i < n; i++) {
        p[i]      = (p[i] & 0xfff) + (pal << 12);
        p[i + 32] = (p[i + 32] & 0xfff) + (pal << 12);
    }
}
