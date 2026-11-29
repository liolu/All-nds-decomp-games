extern unsigned short *func_0200ae00(void);
void func_ov117_020e2598(int x, int y, int n, int pal) {
    unsigned short *p = func_0200ae00() + (x + y * 32);
    int i;
    for (i = 0; i < n; i++) {
        p[i]      = (p[i] & 0xfff) + (pal << 12);
        p[i + 32] = (p[i + 32] & 0xfff) + (pal << 12);
    }
}
