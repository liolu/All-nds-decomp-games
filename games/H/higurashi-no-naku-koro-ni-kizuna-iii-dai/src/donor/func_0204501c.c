/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0204d98c from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_ahx_play.c (license: none), reused by
 * tools/donor_match.py */
extern void func_02042394(void);
extern void func_02043440(int *, int *);
extern void func_02048ea4(int *, int *);
extern void func_02048ecc(int *, int *);
extern void func_02044fec(int, int);
extern int data_0210cbd8;
extern volatile int data_020d3aac;
extern void func_02045648(int *, int *);
void func_02044ff8(int a, int b);
void func_02045004(int a, int b);
void func_02045010(int a, int b);
void func_0204501c(void) {
    int a, b;
    data_020d3aac;
    data_020d3aac;
    if (data_0210cbd8 == 0) {
        func_02048ea4(&a, &b);
        func_02044fec(a, b);
        func_02048ecc(&a, &b);
        func_02044ff8(a, b);
        func_02043440(&a, &b);
        func_02045004(a, b);
        func_02045648(&a, &b);
        func_02045010(a, b);
        func_02042394();
    }
    data_0210cbd8++;
}
void func_02045648(int *a, int *b);
