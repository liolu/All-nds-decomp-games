/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CriDevGetSizeByPath from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_dev.c (license: none), reused by
 * tools/donor_match.py */
typedef struct CriDev {
    int (*f0)();
    int pad4;
    int (*f8)();
    int padc;
    int (*f10)();
    int (*f14)();
    int (*f18)(void *, int, int);
    int (*f1c)();
    int (*f20)(void *, int, int);
    int pad24, pad28;
    int (*f2c)();
    int pad30[12];
    int (*f60)();
} CriDev;
extern char data_020adb7c[], data_020adb94[], data_020adbb0[], data_020e393c[], data_020e3964[];
extern char data_020e398c[], data_020e39b0[], data_020adc60[], data_020adc90[], data_020adc98[];
extern void func_0203dd44(const char *);
extern CriDev *func_0203dfcc(char *, char *, char *);
extern void func_0203e1dc(char *, char *, char *);
CriDev *func_0203dfcc(char *a, char *b, char *c);
void func_0203e1dc(char *out, char *rest, char *src);
int func_0203e4e0(char *path) {
    char tmp[0x129];
    char name[0x129];
    CriDev *d;
    if (path == 0) {
        func_0203dd44(data_020e393c);
        return 0;
    }
    func_0203e1dc(tmp, name, path);
    if (name[0] == 0) {
        func_0203dd44(data_020e3964);
        return 0;
    }
    d = func_0203dfcc(tmp, name, path);
    if (d == 0) {
        func_0203dd44(data_020e398c);
    }
    if (d->f8 != 0) {
        return d->f8(name);
    }
    func_0203dd44(data_020e39b0);
    return 0;
}
