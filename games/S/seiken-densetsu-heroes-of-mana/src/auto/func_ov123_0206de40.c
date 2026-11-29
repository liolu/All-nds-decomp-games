/* compiler: 1.2/sp2p3 */
typedef struct O {
    char p[0x73];
    signed char k;
} O;
extern int func_ov123_0206dc48(O *, int, int, int, int);
extern int func_ov123_0206dd30(O *, int, int, int, int);
int func_ov123_0206de40(O *o, int a, int b, int c, int d, unsigned int flags) {
    if (o->k == 4) {
        return func_ov123_0206dc48(o, a, b, c, d);
    }
    {
        int r = func_ov123_0206dd30(o, a, b, c, d);
        if (r != -6) {
            return r;
        }
        if (flags & 1) {
            return func_ov123_0206dc48(o, a, b, c, d);
        }
        return r;
    }
}
