/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0204d98c from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_ahx_play.c (license: none), reused by
 * tools/donor_match.py */
extern void func_020451fc(void);
extern void func_0204629c(int *, int *);
extern void func_0204ba74(int *, int *);
extern void func_0204ba9c(int *, int *);
extern void func_02047e24(int, int);
extern int data_020b7fbc;
extern volatile int data_02094cc4;
extern void func_02048494(int *, int *);
void func_02047e30(int a, int b);
void func_02047e3c(int a, int b);
void func_02047e48(int a, int b);
void func_02047e54(void) {
    int a, b;
    data_02094cc4;
    data_02094cc4;
    if (data_020b7fbc == 0) {
        func_0204ba74(&a, &b);
        func_02047e24(a, b);
        func_0204ba9c(&a, &b);
        func_02047e30(a, b);
        func_0204629c(&a, &b);
        func_02047e3c(a, b);
        func_02048494(&a, &b);
        func_02047e48(a, b);
        func_020451fc();
    }
    data_020b7fbc++;
}
void func_02048494(int *a, int *b);
