/* compiler: 1.2/sp2p3 */
int *func_ov123_0206cd24(void *, int, int);
void func_ov123_0206cbe4(int, int *);
void func_ov123_0206daf4(void);
void func_ov123_0206dc48(int a, int b, int c, int d, int e) {
    int *p = func_ov123_0206cd24(func_ov123_0206daf4, a, 1);
    p[4]   = b;
    p[5]   = c;
    p[6]   = d;
    p[7]   = e;
    func_ov123_0206cbe4(a, p);
}
