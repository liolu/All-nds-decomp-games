/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FSi_ReadRomCallback from blue-dragon-awakened-shadow/src/auto/FSi_ReadRomCallback.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern int func_0200d53c(int a, int b, int c, int d, int e, int f, int g);
extern int func_0200a70c();
extern int *data_02083a3c[];
int func_0200a730(int a, int b, int c, int d) {
    func_0200d53c((int) data_02083a3c[1], c, b, d, (int) func_0200a70c, a, 1);
    return 6;
}
