/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FObjStartRead from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_file_obj.c (license: none), reused by
 * tools/donor_match.py */
typedef struct FObj {
    signed char used, state, b2, b3;
    int h4[18];
    int *hp;
    int mode;
    int i54;
    int secsize;
    int size;
    int nsect;
    int pos;
    int i68;
    int i6c;
    int i70;
    int i74;
    int i78;
    int idx;
    int base;
} FObj;
extern char data_020adf14[], data_020e3c9c[], data_020e3cb4[], data_020e3cd8[], data_020e3cfc[];
extern void func_0203ef98(int, const char *);
extern void func_0203d728(void);
extern void func_0203d738(void);
int func_0203f608(FObj *o, int n, int arg) {
    if (o == 0) {
        func_0203ef98(0, data_020e3c9c);
        return 0;
    }
    if (n < 0) {
        func_0203ef98((int) o, data_020e3cb4);
        return 0;
    }
    if (arg == 0) {
        func_0203ef98((int) o, data_020e3cd8);
        return 0;
    }
    if (n >= 0x100000) {
        func_0203ef98((int) o, data_020e3cfc);
        return 0;
    }
    if (o->mode == 2) {
        return 0;
    }
    if (n == 0) {
        o->state = 1;
        return 0;
    }
    func_0203d728();
    o->i6c   = n;
    o->i74   = o->i6c * o->secsize;
    o->mode  = 1;
    o->i54   = arg;
    o->state = 2;
    func_0203d738();
    return o->i6c;
}
