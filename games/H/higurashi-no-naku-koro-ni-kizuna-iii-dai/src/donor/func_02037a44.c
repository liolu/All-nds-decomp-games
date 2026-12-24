/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CriInit from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_init.c (license: none), reused by tools/donor_match.py
 */
typedef struct CriSys {
    int f0, f4, h8, padc;
    int refcnt;
    int h14;
} CriSys;
typedef struct CriDrvObj {
    signed char used;
    char pad[3];
    int rest[0x30];
} CriDrvObj;
extern CriSys data_02109a04;
extern CriDrvObj data_02109a1c[4];
extern char *data_020e27b4;
extern char data_020d39b0[];
extern char data_020e27b8[], data_020e27c8[], data_020e27d8[], data_020aca7c[], data_020acac8[];
extern int *func_02048c30(void);
extern void func_0203630c(void);
extern void func_0203635c(void);
extern void func_02036368(void);
extern void func_0203d54c(void);
extern void func_0203c044(void);
extern void func_0203ccbc(void);
extern void func_020376c8(void);
extern void func_02038e4c(void);
extern void func_02037cbc(void);
extern void func_02048bf8(void);
extern void func_0203ee9c(void);
extern void func_02048c0c(void);
extern void func_0203dc60(void);
extern void func_0203eeb4(void *, int);
extern void func_02048c1c(void *, int);
extern void func_020379f4(void);
extern void func_02037a04(void);
extern void func_02037a14(void);
extern int func_02037a24(void);
extern int func_02037a34(void);
extern int func_0203d9ac(int, int, void *, int, void *);
extern int func_0203d830(int, void *, int, void *);
extern void func_0203a820(int);
int func_02037a24(void);
int func_02037a34(void);
void func_02037a44(void) {
    data_020e27b4 = data_020d39b0;
    func_02048c30();
    if (data_02109a04.refcnt == 0) {
        func_0203630c();
        func_0203635c();
        func_0203d54c();
        func_0203c044();
        func_0203ccbc();
        func_020376c8();
        func_02038e4c();
        func_02037cbc();
        func_02048bf8();
        func_0203ee9c();
        func_02048c0c();
        func_0203dc60();
        func_0203eeb4((void *) func_020379f4, 0);
        func_02048c1c((void *) func_02037a04, 0);
        __clear(data_02109a1c, sizeof(data_02109a1c));
        func_0203d9ac(2, 1, (void *) func_02037a24, 0, data_020e27b8);
        data_02109a04.h14 = func_0203d830(4, (void *) func_02037a34, 0, data_020e27c8);
        data_02109a04.h8  = func_0203d830(5, (void *) func_02037a14, 0, data_020e27d8);
        data_02109a04.f4  = 0;
        data_02109a04.f0  = 0;
        func_0203a820(0x3c);
        func_02036368();
    }
    data_02109a04.refcnt++;
}
void func_02037cbc(void);
