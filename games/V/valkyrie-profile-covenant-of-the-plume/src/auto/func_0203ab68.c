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
extern CriSys data_020b4e40;
extern CriDrvObj data_020b4e58[4];
extern char *data_02099c80;
extern char data_02094bc8[];
extern char data_02099c84[], data_02099c94[], data_02099ca4[], data_020aca7c[], data_020acac8[];
extern int *func_0204b800(void);
extern void func_02039430(void);
extern void func_02039480(void);
extern void func_0203948c(void);
extern void func_02040654(void);
extern void func_0203f14c(void);
extern void func_0203fdc4(void);
extern void func_0203a7ec(void);
extern void func_0203bf54(void);
extern void func_0203ade0(void);
extern void func_0204b7c8(void);
extern void func_02041d94(void);
extern void func_0204b7dc(void);
extern void func_02040d68(void);
extern void func_02041dac(void *, int);
extern void func_0204b7ec(void *, int);
extern void func_0203ab18(void);
extern void func_0203ab28(void);
extern void func_0203ab38(void);
extern int func_0203ab48(void);
extern int func_0203ab58(void);
extern int func_02040ab4(int, int, void *, int, void *);
extern int func_02040938(int, void *, int, void *);
extern void func_0203d928(int);
int func_0203ab48(void);
int func_0203ab58(void);
void func_0203ab68(void) {
    data_02099c80 = data_02094bc8;
    func_0204b800();
    if (data_020b4e40.refcnt == 0) {
        func_02039430();
        func_02039480();
        func_02040654();
        func_0203f14c();
        func_0203fdc4();
        func_0203a7ec();
        func_0203bf54();
        func_0203ade0();
        func_0204b7c8();
        func_02041d94();
        func_0204b7dc();
        func_02040d68();
        func_02041dac((void *) func_0203ab18, 0);
        func_0204b7ec((void *) func_0203ab28, 0);
        __clear(data_020b4e58, sizeof(data_020b4e58));
        func_02040ab4(2, 1, (void *) func_0203ab48, 0, data_02099c84);
        data_020b4e40.h14 = func_02040938(4, (void *) func_0203ab58, 0, data_02099c94);
        data_020b4e40.h8  = func_02040938(5, (void *) func_0203ab38, 0, data_02099ca4);
        data_020b4e40.f4  = 0;
        data_020b4e40.f0  = 0;
        func_0203d928(0x3c);
        func_0203948c();
    }
    data_020b4e40.refcnt++;
}
void func_0203ade0(void);
