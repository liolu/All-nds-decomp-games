/* compiler: 1.2/sp3 */
typedef struct Hdr {
    int magic;
    int ver;
    unsigned char a;
    unsigned char len;
    unsigned short c;
    int d;
    int e;
} Hdr;
extern void func_02011008(void *, void *, unsigned int);
extern int func_0202771c(void *, void *, int);
extern int func_ov123_02096924(void);
extern unsigned char *func_ov123_020990d8(void);
extern int func_ov123_0209c75c(int, int, int, int, void *, int);
extern unsigned char data_ov123_020d8c34[];

void func_ov123_02099558(unsigned char *src, unsigned int size) {
    Hdr h;
    unsigned char buf[0x80];
    unsigned int off = 0;
    if (func_ov123_02096924() != 5) {
        if (func_ov123_02096924() != 6) {
            return;
        }
        if (func_ov123_020990d8()[0x15] != 2 && func_ov123_020990d8()[0x15] != 3) {
            return;
        }
    }
    if (size < 0x14) {
        return;
    }
    while (1) {
        func_02011008(src, &h, 0x14);
        if (func_0202771c(&h, data_ov123_020d8c34, 4) != 0) {
            return;
        }
        if (h.ver != 3) {
            return;
        }
        func_02011008(src + 0x14, buf, h.len);
        if (func_ov123_0209c75c(h.a, h.e, h.d, h.c, buf, h.len >> 2) == 0) {
            return;
        }
        off += h.len + 0x14;
        if (off + 0x14 > size) {
            return;
        }
    }
}
