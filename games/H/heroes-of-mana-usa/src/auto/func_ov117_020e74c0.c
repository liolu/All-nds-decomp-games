extern unsigned short *func_0200a7ec(void);
void func_ov117_020e74c0(int x, int y, int n, int pal) {
    unsigned short *p = func_0200a7ec() + (x + y * 32);
    int i;
    for (i = 0; i < n; i++) {
        p[i]      = (p[i] & 0xfff) + (pal << 12);
        p[i + 32] = (p[i + 32] & 0xfff) + (pal << 12);
    }
}
