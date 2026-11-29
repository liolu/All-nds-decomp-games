/* compiler: 1.2/sp3 */
extern void func_02022f28(void *, int);
extern unsigned char func_02022d9c(void *, void *, int);
int func_ov123_02090778(unsigned long long x, unsigned c) {
    unsigned buf[2];
    unsigned char tab[0x100];
    long long t;
    if (x & 0x80000000ULL) {
        return 0;
    }
    buf[0] = (unsigned) x;
    buf[1] = c;
    func_02022f28(tab, 7);
    t = (int) (func_02022d9c(tab, buf, 8) & 0x7f);
    return t == (long long) (x >> 32);
}
