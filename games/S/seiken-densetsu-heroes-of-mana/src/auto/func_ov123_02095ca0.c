/* compiler: 1.2/sp3 */
/* near start: 1 diffs with profile "1.2/sp3" */
extern int func_020274a4(char *);
extern void func_02027588(char *, int, int);
extern int func_0202771c(int, char *, int);
extern int func_02027750(int, int);

int func_ov123_02095ca0(char *s, char *out, int in, int ch) {
    int p;
    int q;
    int len;
    if (out == 0) {
        return -1;
    }
    p = func_02027750(in, ch);
    if (p == 0) {
        return -1;
    }
    while (1) {
        if (func_0202771c(p + 1, s, func_020274a4(s)) != 0 || ch != ((signed char *) ((char *) func_020274a4(s) + p))[1]) {
            q = func_02027750(p + 1, ch);
            if (q == 0) {
                return -1;
            }
            p = func_02027750(q + 1, ch);
            if (p == 0) {
                return -1;
            }
        } else {
            break;
        }
    }
    q = func_02027750(p + 1, ch);
    if (q == 0) {
        return -1;
    }
    p = func_02027750(q + 1, ch);
    if (p != 0) {
        len = p - (q + 1);
    } else {
        len = func_020274a4((char *) (q + 1));
    }
    func_02027588(out, q + 1, len);
    out[len] = 0;
    return len;
}
