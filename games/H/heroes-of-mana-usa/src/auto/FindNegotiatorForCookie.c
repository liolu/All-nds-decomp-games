typedef struct {
    int a;
    int b;
    int c;
} I;
extern void *data_ov123_020e12d0;
extern int ArrayLength(void *);
extern I *ArrayNth(void *, int);
I *FindNegotiatorForCookie(int key) {
    int i;
    if (data_ov123_020e12d0 == 0) {
        return 0;
    }
    for (i = 0; i < ArrayLength(data_ov123_020e12d0); i++) {
        I *p = ArrayNth(data_ov123_020e12d0, i);
        if (p->c == key) {
            return p;
        }
    }
    return 0;
}
