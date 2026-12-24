/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02049b20 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_file.c (license: none), reused by
 * tools/donor_match.py */
typedef struct CriPool {
    unsigned short used;
    unsigned short s2;
    int i4;
    int i8;
    char pad0c[0x0c];
    unsigned short s18;
    char pad1a[0x0c];
    short s26;
    short s28;
    unsigned short pad2a;
    short s2c;
    unsigned short pad2e;
    int i30;
    int h34[23];
} CriPool;
extern void func_0201d244(void *);
extern int func_0201d2bc(void *, int, void *);
extern CriPool data_0210c528[8];
CriPool *func_02041190(int a, int b, unsigned char c, ...) {
    int i;
    int o;
    int r5;
    for (i = 0; i < 8; i++) {
        if (data_0210c528[i].used == 0) {
            break;
        }
    }
    if (i == 8) {
        return 0;
    }
    o = i * 0x90;
    func_0201d244(data_0210c528[i].h34);
    if (func_0201d2bc(data_0210c528[i].h34, 1, &c) == 0) {
        return 0;
    }
    r5                    = a * 0x1800 + b;
    data_0210c528[i].i4   = r5;
    data_0210c528[i].i8   = 16;
    data_0210c528[i].s18  = 0x1800;
    data_0210c528[i].used = 1;
    data_0210c528[i].s2   = c;
    return &data_0210c528[i];
}
