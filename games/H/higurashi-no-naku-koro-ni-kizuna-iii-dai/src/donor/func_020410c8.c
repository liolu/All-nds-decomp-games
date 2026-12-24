/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02049a58 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_file.c (license: none), reused by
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
extern int data_0210c524;
extern CriPool data_0210c528[8];
extern void func_02041144(CriPool *, short);
extern void func_02041120(short);
void func_020410c8(void) {
    __clear(data_0210c528, sizeof(data_0210c528));
    data_0210c524 = 0;
    func_02041144(0, 1);
    func_02041120(2);
}
void func_02041120(short v);
void func_02041144(CriPool *p, short v);
