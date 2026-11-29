/* compiler: 1.2/sp2p3 */
extern int func_01ff8000;
void func_0200dda0(void *);
typedef struct {
    int a;
    int b;
    int *c;
    int d;
} S;
void func_ov123_02068fa8(S *p) {
    if (p->c != &func_01ff8000) {
        return;
    }
    p->d = p->d - 1;
    if (p->d != 0) {
        return;
    }
    p->c = 0;
    func_0200dda0(p);
}
