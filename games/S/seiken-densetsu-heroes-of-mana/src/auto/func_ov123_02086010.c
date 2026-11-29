typedef struct B {
    int w[8];
} B;
typedef struct O {
    char p[0xc];
    int state;
    char q[0x58];
    B m;
} O;
extern int func_ov123_02086328();
extern void func_ov123_02082f68();
extern void func_ov123_020830a0(B *);
extern int func_ov123_02084c4c(O *, B *, B *);
int func_ov123_02086010(O *o, int a, int b) {
    B y, x;
    int s = o->state;
    if (s != 2) {
        return func_ov123_02086328(o, a, b, s) != 0;
    }
    if (b < 32) {
        return func_ov123_02086328(o, a, b, s) != 0;
    }
    func_ov123_02082f68(&x);
    func_ov123_020830a0(&y);
    func_ov123_02082f68(&o->m, &y);
    if (func_ov123_02084c4c(o, &x, &y) == 0) {
        return 0;
    }
    o->state = 3;
    return 1;
}
