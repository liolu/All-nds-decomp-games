/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020b969c from simpsons-game/src/donor/func_020b969c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern char data_021098cc[32];
void func_020377fc(int value, char *str, int base) {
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

    len = func_02011dd8(data_021098cc);
    len = (len < base - 1) ? len : base - 1;

    for (i = 0; i < len; i++) {
        str[i] = data_021098cc[len - 1 - i];
    }

    str[i] = '\0';
}
