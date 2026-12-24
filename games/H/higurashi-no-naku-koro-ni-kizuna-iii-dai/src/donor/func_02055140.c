/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02047728 from etrian-odyssey/src/donor/func_02047728.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02053628();
extern int data_0210f138;
void func_02055140(void) {
    int p = *(int *) ((char *) &data_0210f138 + 4);
    if (p != 0) {
        func_02053628(p);
        *(int *) ((char *) &data_0210f138 + 4) = 0;
    }
}
