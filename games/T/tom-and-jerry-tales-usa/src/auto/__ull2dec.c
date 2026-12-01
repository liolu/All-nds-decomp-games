typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned long long u64;

typedef struct DecBuf {
    s8 sign;
    u8 unk_01;
    s16 len;
    u8 n;
    u8 buf[0x20];
} DecBuf;

void __ull2dec(DecBuf *b, u64 v) {
    u8 *p;
    u8 *q;
    u8 t;
    b->sign = 0;
    b->n    = 0;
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
