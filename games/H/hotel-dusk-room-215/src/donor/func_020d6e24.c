/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02016304 from atama-de-do-kotencotenco/src/donor/func_02016304.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef struct decimal {
    char sgn;
    char unused;
    short exp;
    struct {
        unsigned char length;
        unsigned char text[32];
        unsigned char unused;
    } sig;
} decimal;
typedef struct decform {
    char style;
    char unused;
    short digits;
} decform;
extern void func_020d6e24(const decform *f, double x, decimal *d);
extern void func_020d6190(decimal *d, int digits);
extern void func_020d6ca4(decimal *d, double x);
extern void func_020d6190(decimal *d, int digits);
extern void func_020d6ca4(decimal *d, double x);
void func_020d6e24(const decform *form, double x, decimal *d) {
    short digits = form->digits;
    int i;

    func_020d6ca4(d, x);

    if (d->sig.text[0] > 9) {
        return;
    }

    if (digits > 32) {
        digits = 32;
    }

    func_020d6190(d, digits);

    while (d->sig.length < digits) {
        d->sig.text[d->sig.length++] = 0;
    }

    d->exp -= d->sig.length - 1;

    for (i = 0; i < d->sig.length; i++) {
        d->sig.text[i] += '0';
    }
}
