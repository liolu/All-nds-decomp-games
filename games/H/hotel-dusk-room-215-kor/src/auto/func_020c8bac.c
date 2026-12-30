/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020be46c from dragon-ball-origins/src/donor/func_020be46c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int data_021fc0ac[];
void func_020c8bac(int a) {
    int flag             = data_021fc0ac[7];
    void (*fn)(int, int) = (void (*)(int, int)) data_021fc0ac[8];
    int arg              = data_021fc0ac[9];
    if (flag != 0) {
        data_021fc0ac[7] = 0;
    }
    if (fn == 0) {
        return;
    }
    data_021fc0ac[8] = 0;
    fn(a, arg);
}
