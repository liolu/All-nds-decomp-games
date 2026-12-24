/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CriStopThreads from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_thread.c (license: none), reused by
 * tools/donor_match.py */
typedef struct CriThreadCtl {
    int run2, done2;
    int run0, f0c;
    int run1, done1;
    int f18, f1c;
    int mode;
    char pad24[0x264 - 0x24];
    int arg;
    int cnt0, cnt1, cnt2;
} CriThreadCtl;
extern CriThreadCtl data_0210b6e4;
extern char data_0210b708[], data_0210b7c8[], data_0210b888[];
extern void func_02004568(void *);
extern void func_02045ec0(int);
extern int func_0203ed68(void);
extern int func_0203ec50(void);
extern void func_0203ed90(void);
extern void func_020045d4(void *, unsigned);
extern int func_0203eda8(void);
extern void func_0203dc90(void);
int func_0203ec50(void);
int func_0203ec68(void) {
    if (func_0203ec50() == 0) {
        return 0;
    }
    func_0203ed90();
    if (func_0203ed68() == 0) {
        data_0210b6e4.run2 = 0;
        func_020045d4(data_0210b888, 0);
        while (data_0210b6e4.done2 == 0) {
            func_02004568(data_0210b888);
        }
        data_0210b6e4.run1 = 0;
        func_020045d4(data_0210b7c8, 0);
        while (data_0210b6e4.done1 == 0) {
            func_02004568(data_0210b7c8);
        }
        data_0210b6e4.run0 = 0;
        func_020045d4(data_0210b708, 0);
        if (func_0203eda8() == 0) {
            do {
                func_02004568(data_0210b708);
            } while (func_0203eda8() == 0);
        }
        func_0203dc90();
        data_0210b6e4.mode = 1;
        func_02045ec0(1);
    }
    return 1;
}
int func_0203ed68(void);
void func_0203ed90(void);
