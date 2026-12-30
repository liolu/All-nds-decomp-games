/* compiler: 1.2/sp3 */
typedef struct {
    unsigned char b[8];
} B;
int SOC_SendTo(int, int, int, int, B *);
int CheckRcode(int, int);
int gsSocketSendTo(int a, int b, int c, int d, B *src, int e) {
    B x;
    int i;
    B *p = &x;
    B *q = src;
    for (i = 0; i < 1; i++) {
        *p = *q;
    }
    x.b[0] = e;
    return CheckRcode(SOC_SendTo(a, b, c, d, &x), -1);
}
