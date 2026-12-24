/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02047810 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_fs.c (license: none), reused by
 * tools/donor_match.py */
typedef struct CriUsrA {
    int p0;
    int p4;
    int p8;
    int pc;
    int p10;
} CriUsrA;
typedef struct CriUsrB {
    int p0[3];
    int flag;
    int p10[4];
    int mode;
} CriUsrB;
extern CriUsrA data_0210b6a4;
extern CriUsrB data_0210b6e4;
extern char data_0210b708[], data_020ade08[], data_0221823c[], data_020ade34[], data_020ade3c[];
extern int func_0203ed68(void);
extern void func_02045f28(void);
extern void func_02004568(void *);
extern void func_0203ee78(void);
int func_0203eda8(void);
int func_0203ede0(void) {
    if (func_0203ed68() == 0) {
        return 0;
    }
    if ((unsigned) data_0210b6e4.mode <= 1) {
        return 0;
    }
    if (func_0203eda8() != 0) {
        return 0;
    }
    if (data_0210b6a4.p10 == 0) {
        data_0210b6a4.p10 = 1;
        func_0203ee78();
    }
    func_02045f28();
    func_02004568(data_0210b708);
    return 0;
}
void func_0203ee78(void);
