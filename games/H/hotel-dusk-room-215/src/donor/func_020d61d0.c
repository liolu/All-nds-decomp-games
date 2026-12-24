/* compiler: 2.0/sp1p5  */
/* __ull2dec from heroes-of-mana/src/auto/__ull2dec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned long long u64;
typedef struct {
    s8 a;
    u8 unk_01;
    s16 len;
    u8 n;
    u8 buf[0x20];
} B;
void func_020d61d0(B *b, u64 v) {
    u8 *p;
    u8 *q;
    u8 t;
    b->a = 0;
    b->n = 0;
    if (v != 0) {
        do {
            u8 k      = b->n++;
            b->buf[k] = (u8) (v % 10);
            v         = v / 10;
        } while (v != 0);
    }
    p = b->buf;
    q = p + b->n - 1;
    while (p < q) {
        t    = *p;
        *p++ = *q;
        *q-- = t;
    }
    b->len = b->n - 1;
}
