typedef struct {
    int a;
    int b;
    int c;
} I;
extern void *sNegotiateList;
extern int ArrayLength(void *);
extern I *ArrayNth(void *, int);
I *FindNegotiatorForCookie(int key) {
    int i;
    if (sNegotiateList == 0) {
        return 0;
    }
    for (i = 0; i < ArrayLength(sNegotiateList); i++) {
        I *p = ArrayNth(sNegotiateList, i);
        if (p->c == key) {
            return p;
        }
    }
    return 0;
}
