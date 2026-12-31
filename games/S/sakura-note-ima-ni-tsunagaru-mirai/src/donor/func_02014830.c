/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PM_ForceToPowerOff from blue-dragon-awakened-shadow/src/donor/PM_ForceToPowerOff.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
extern void (*data_02092e40)(void);
extern int func_020147dc(void (*cb)(u32, u32 *), u32 *res);
extern int func_02014830(void);
extern void func_02014220(void);
extern void func_02014260(void);
extern void func_02014220(void);
extern void func_02014260(void);
extern void func_0201430c(u32 v, u32 *p);
extern int func_020147dc(void (*cb)(u32, u32 *), u32 *arg);
int func_02014830(void) {
    u32 r;
    int ret = func_020147dc(func_0201430c, &r);
    if (ret != 0) {
        return ret;
    }
    data_02092e40 = func_02014260;
    data_02092e40();
    data_02092e40 = func_02014220;
    return r;
}
