typedef struct {
    int a;
    int b;
    int c;
} I;
extern void *data_ov123_020dc7cc;
extern int ArrayLength(void *);
extern I *ArrayNth(void *, int);
I *FindNegotiatorForCookie(int key) {
    int i;
    if (data_ov123_020dc7cc == 0) {
        return 0;
    }
    for (i = 0; i < ArrayLength(data_ov123_020dc7cc); i++) {
        I *p = ArrayNth(data_ov123_020dc7cc, i);
        if (p->c == key) {
            return p;
        }
    }
    return 0;
}
