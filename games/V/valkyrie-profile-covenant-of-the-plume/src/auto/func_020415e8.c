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
extern char data_020adb7c[], data_020adb94[], data_020adbb0[], data_0209ae08[], data_0209ae30[];
extern char data_0209ae58[], data_0209ae7c[], data_020adc60[], data_020adc90[], data_020adc98[];
extern void func_02040e4c(const char *);
extern CriDev *func_020410d4(char *, char *, char *);
extern void func_020412e4(char *, char *, char *);
CriDev *func_020410d4(char *a, char *b, char *c);
void func_020412e4(char *out, char *rest, char *src);
int func_020415e8(char *path) {
    char tmp[0x129];
    char name[0x129];
    CriDev *d;
    if (path == 0) {
        func_02040e4c(data_0209ae08);
        return 0;
    }
    func_020412e4(tmp, name, path);
    if (name[0] == 0) {
        func_02040e4c(data_0209ae30);
        return 0;
    }
    d = func_020410d4(tmp, name, path);
    if (d == 0) {
        func_02040e4c(data_0209ae58);
    }
    if (d->f8 != 0) {
        return d->f8(name);
    }
    func_02040e4c(data_0209ae7c);
    return 0;
}
