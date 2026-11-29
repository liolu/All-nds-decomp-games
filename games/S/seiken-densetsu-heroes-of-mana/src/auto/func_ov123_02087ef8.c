typedef struct {
    int a;
    int b;
    int c;
} I;
extern void *data_ov123_020dc7cc;
extern int func_ov123_02076090(void *);
extern I *func_ov123_02076020(void *, int);
I *func_ov123_02087ef8(int key) {
    int i;
    if (data_ov123_020dc7cc == 0) {
        return 0;
    }
    for (i = 0; i < func_ov123_02076090(data_ov123_020dc7cc); i++) {
        I *p = func_ov123_02076020(data_ov123_020dc7cc, i);
        if (p->c == key) {
            return p;
        }
    }
    return 0;
}
