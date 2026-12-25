/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020b969c from simpsons-game/src/donor/func_020b969c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern char data_020b4d08[32];
void func_0203a920(int value, char *str, int base) {
    int i;
    int len;

    for (i = 0; i < 32; i++) {
        str[i] = value % 10;
        value /= 10;

        if (value == 0) {
            str[i] = '\0';
            break;
        }
    }

    len = func_020138b0(data_020b4d08);
    len = (len < base - 1) ? len : base - 1;

    for (i = 0; i < len; i++) {
        str[i] = data_020b4d08[len - 1 - i];
    }

    str[i] = '\0';
}
