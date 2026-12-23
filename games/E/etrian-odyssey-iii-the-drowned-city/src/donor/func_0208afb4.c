/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02074e44 from etrian-odyssey/src/donor/func_02074e44.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_0208afb4(int a, int b);
extern int data_020e8450[];
int func_0208afb4(int a, int b) {
    return *(int *) ((char *) data_020e8450 + a * 8 + b * 4);
}
